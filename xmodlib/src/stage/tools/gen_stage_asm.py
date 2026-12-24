#!/usr/bin/env python3
"""Generate annotated, re-assemblable GNU as sources and reference disassembly
for the ten xmodlib stage shellcode modules.

The generator disassembles each raw module linearly with capstone, emits real
instruction mnemonics with labels, and uses a small fixed-point loop to find
instructions whose byte encoding is not reproduced by the assembler (GAS
shortens near jumps and multi-byte NOPs / LEA padding).  Those few instructions
are emitted as explicit .byte directives with the original mnemonic in a
comment, so the rebuilt raw binary is byte-for-byte identical to the original.
"""
import argparse
import glob
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

import capstone

COND = set("ja jae jb jbe je jg jge jl jle jne jno jnp jns jo jp js jrcxz jecxz loop loope loopne".split())

# API-name hashes resolved through the export-table resolver.  The hash is a
# custom 32-bit function (see hash_api_name) over the exact, case-sensitive
# export name.
API_HASHES = {
    0x96846bc1: "LoadLibraryA",
    0x3a8271c1: "InternetOpenA",
    0x4d4b1176: "InternetConnectA",
    0x815d4594: "HttpOpenRequestA",
    0x4e850e9d: "InternetSetOptionA",
    0xf4bfe200: "HttpAddRequestHeadersA",
    0xec855045: "HttpSendRequestA",
    0xf756e153: "InternetQueryDataAvailable",
    0x00b95b24: "InternetReadFile",
    0xce9b0ac8: "InternetCloseHandle",
    0x62cfe28a: "CryptStringToBinaryA",
    0x0fd2d2a7: "CryptBinaryToStringA",
    0xd811ed97: "RtlAllocateHeap",
    0x7cd38ecb: "RtlFreeHeap",
    0xcf5cd418: "RtlReAllocateHeap",
    0x5775ba57: "RtlLookupFunctionEntry",
    0x4403dbad: "RtlUserThreadStart",
    0x97ad5c6a: "BaseThreadInitThunk",
    0x7d7f8ad8: "RtlInitializeResource",
    0x45fdbaf4: "RtlExitUserThread",
    0xdf411511: "NtAllocateVirtualMemory",
    0xce1f3910: "NtProtectVirtualMemory",
    0x6e2a0952: "NtFlushInstructionCache",
    0xbc61eedd: "NtQueryInformationThread",
    0x7718dab0: "NtOpenFile",
    0xedc557cd: "NtReadFile",
    0xd91c3f58: "NtCreateThreadEx",
    0x5b702c37: "NtAlertResumeThread",
    0xc80d1dce: "NtQueueApcThread",
    0x5056e39f: "NtGetContextThread",
    0xd3f495eb: "NtSetContextThread",
    0xede63211: "QueueUserAPC",
    0x5bf85008: "GetThreadContext",
    0x628ee626: "SetThreadContext",
    0x26d8a9e4: "GetSystemTimeAsFileTime",
    0x2be62485: "LoadLibraryExA",
    0x12e6f825: "LdrGetProcedureAddress",
    0x451b6c4c: "LdrGetDllHandleEx",
    0x0007c671: "CreateThread",
    0xe1d4e82b: "GetComputerNameExA",
    0x81b69007: "GetUserNameA",
    0x1eb88720: "GetEnvironmentStringsA",
    0x218882e6: "FreeEnvironmentStringsA",
    0xf9ca48e2: "DnsQuery_A",
    0x1d49c73a: "DnsFree",
    0x5470cdbf: "WSAStartup",
    0x2d595d7c: "WSACleanup",
    0x33aefb42: "gethostbyname",
    0xc8fb9a2c: "inet_ntoa",
    0x7bd7a4ab: "WaitForSingleObject",
    0x5a6ec33a: "sprintf",
}

# Hashes of module base names used by the PEB module-list lookup.  This is a
# separate hash over the upper-cased UTF-16LE base name (including the high
# zero bytes and the ".dll" suffix).
MODULE_HASHES = {
    0xfe6e3d5a: "kernel32.dll",
    0x56c944ae: "ntdll.dll",
    0xcff37e2f: "kernelbase.dll",
}

UNKNOWN_HASHES = {
    0xc5185ab8: "unresolved API hash (used with export resolver)",
}

# Per-module facts derived from the binary diff / call-graph analysis.
MODULE_INFO = {
    "28_stage_zero_rtl_x64": dict(
        logical="stage_zero_rtl_x64", family="stage_zero", arch="x64",
        resolver=0x610, module_lookup=0x7d0, hash_func=0x1250,
        wait=None,
    ),
    "29_stage_zero_rtl_x86": dict(
        logical="stage_zero_rtl_x86", family="stage_zero", arch="x86",
        resolver=0x410, module_lookup=0x530, hash_func=0x8c0,
        wait=None,
    ),
    "30_stage_zero_wait_x64": dict(
        logical="stage_zero_wait_x64", family="stage_zero", arch="x64",
        resolver=0x610, module_lookup=0x7d0, hash_func=0x1250,
        wait=dict(hash_load=0x25cd, call=0x2f8a,
                  note="WaitForSingleObject((HANDLE)-1, 0) [rcx=-1, edx=0, r8d=0] (non-blocking wait variant)"),
    ),
    "31_stage_zero_wait_x86": dict(
        logical="stage_zero_wait_x86", family="stage_zero", arch="x86",
        resolver=0x410, module_lookup=0x530, hash_func=0x8c0,
        wait=dict(hash_load=0x1255, call=0x1e4a,
                  note="WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant)"),
    ),
    "32_stage_core_rtl_x64": dict(
        logical="stage_core_rtl_x64", family="stage_core", arch="x64",
        resolver=0xf50, module_lookup=0x1110, hash_func=0x18a0,
        wait=None,
    ),
    "33_stage_core_rtl_x86": dict(
        logical="stage_core_rtl_x86", family="stage_core", arch="x86",
        resolver=0xfa0, module_lookup=0x10b0, hash_func=0x15b0,
        wait=None,
    ),
    "34_stage_core_wait_x64": dict(
        logical="stage_core_wait_x64", family="stage_core", arch="x64",
        resolver=0xf50, module_lookup=0x1110, hash_func=0x18a0,
        wait=dict(hash_load=0x2265, call=0x24d3,
                  note="WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)"),
    ),
    "35_stage_core_wait_x86": dict(
        logical="stage_core_wait_x86", family="stage_core", arch="x86",
        resolver=0xfa0, module_lookup=0x10b0, hash_func=0x15b0,
        wait=dict(hash_load=0x19bb, call=0x1c91,
                  note="WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant)"),
    ),
    "36_stage_core_stealth_rtl_x64": dict(
        logical="stage_core_stealth_rtl_x64", family="stage_core_stealth", arch="x64",
        resolver=0xfc0, module_lookup=0x1180, hash_func=0x1cf0,
        wait=None,
    ),
    "37_stage_core_stealth_wait_x64": dict(
        logical="stage_core_stealth_wait_x64", family="stage_core_stealth", arch="x64",
        resolver=0xfc0, module_lookup=0x1180, hash_func=0x1cf0,
        wait=dict(hash_load=0x26b5, call=0x292b,
                  note="WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)"),
    ),
}

OBJCOPY_CANDIDATES = [
    os.environ.get("LLVM_OBJCOPY", ""),
    "llvm-objcopy",
    "/Users/yigod/Library/Android/sdk/ndk/30.0.14904198/toolchains/llvm/prebuilt/darwin-x86_64/bin/llvm-objcopy",
]


def find_objcopy():
    for cand in OBJCOPY_CANDIDATES:
        if not cand:
            continue
        if os.path.sep in cand:
            if os.path.exists(cand):
                return cand
        else:
            p = subprocess.run(["which", cand], capture_output=True, text=True).stdout.strip()
            if p:
                return p
    return None


def asm_and_extract(bits, src, obj, outbin, objcopy):
    target = "x86_64-unknown-linux-gnu" if bits == 64 else "i386-unknown-linux-gnu"
    r = subprocess.run(["clang", "--target=" + target, "-c", "-x", "assembler", src, "-o", obj],
                       capture_output=True, text=True)
    if r.returncode:
        raise RuntimeError("assembly failed:\n" + r.stderr[:4000])
    if objcopy:
        r = subprocess.run([objcopy, "-O", "binary", "--only-section=.text", obj, outbin],
                           capture_output=True, text=True)
        if r.returncode:
            raise RuntimeError("objcopy failed:\n" + r.stderr[:2000])
    else:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        from elf_text import extract_section
        Path(outbin).write_bytes(extract_section(Path(obj).read_bytes(), ".text"))


def literal_comment(ins):
    """Describe printable bytes encoded in an instruction immediate."""
    if ins.mnemonic in COND or ins.mnemonic in ("jmp", "call"):
        return ""
    if ins.mnemonic not in ("mov", "movabs", "push", "cmp", "movzx", "movsx", "add", "xor", "and", "or"):
        return ""
    for op in ins.operands:
        if op.type != capstone.x86.X86_OP_IMM:
            continue
        n = op.size if op.size in (2, 4, 8) else (8 if ins.mnemonic == "movabs" else 4)
        if n == 2:
            raw = (op.imm & 0xffff).to_bytes(2, "little")
        elif n == 4:
            raw = (op.imm & 0xffffffff).to_bytes(4, "little")
        else:
            raw = (op.imm & 0xffffffffffffffff).to_bytes(8, "little")
        # UTF-16LE ASCII: printable, 0, printable, 0 ...
        if len(raw) >= 4 and len(raw) % 2 == 0 and all(raw[i] == 0 for i in range(1, len(raw), 2)):
            chars = raw[0::2]
            if len(chars) >= 2 and all(0x20 <= c < 0x7f for c in chars):
                s = chars.decode("ascii").replace("*/", "* /")
                return f'UTF-16LE literal "{s}"'
        if len(raw) >= 2 and all(0x20 <= c < 0x7f for c in raw):
            s = raw.decode("ascii").replace("*/", "* /")
            return f'literal "{s}"'
    return ""


def imm_hash_comment(ins):
    for op in ins.operands:
        if op.type == capstone.x86.X86_OP_IMM:
            v = op.imm & 0xffffffff
            if v in API_HASHES:
                return f"API hash 0x{v:08x} -> {API_HASHES[v]}"
            if v in MODULE_HASHES:
                return f"module-name hash 0x{v:08x} -> {MODULE_HASHES[v]}"
            if v in UNKNOWN_HASHES:
                return f"0x{v:08x}: {UNKNOWN_HASHES[v]}"
    return ""


def collect_insns(path, bits):
    data = Path(path).read_bytes()
    md = capstone.Cs(capstone.CS_ARCH_X86,
                     capstone.CS_MODE_64 if bits == 64 else capstone.CS_MODE_32)
    md.detail = True
    insns = list(md.disasm(data, 0))
    data_start = len(data)
    for n in (32, 16):
        if len(data) >= n and data[-n:].startswith(b"\xff\xff\xff\xff"):
            data_start = len(data) - n
            break
    code = [i for i in insns if i.address < data_start]
    return data, insns, code, data_start


def render_source(base, info, data, code, data_start, overrides, md):
    logical = info["logical"]
    bits = 64 if info["arch"] == "x64" else 32
    lines = []
    lines.append("/*")
    lines.append(f" * {logical} - reconstructed position-independent x86-{'64' if bits == 64 else '32'} stage module")
    lines.append(f" * original record: {base}.bin ({len(data)} bytes)")
    lines.append(" *")
    lines.append(" * Build: clang --target=%s -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin" %
                 ("x86_64-unknown-linux-gnu" if bits == 64 else "i386-unknown-linux-gnu"))
    lines.append(" * Layout: all code is position-independent and follows the original linear layout;")
    lines.append(" *         the final %d bytes are a constant tail table (all 0xff / 0x00) preserved as .byte." %
                 (len(data) - data_start))
    lines.append(" * Entry:  offset 0x0")
    lines.append(" * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x%x)" % info["module_lookup"])
    lines.append(" *         finds loaded DLLs; the export resolver at 0x%x resolves exports by the custom" % info["resolver"])
    lines.append(" *         32-bit hash in the helper at 0x%x (see inline API-hash comments)." % info["hash_func"])
    wait = info.get("wait")
    if wait:
        lines.append(" * Wait logic: WAIT variant; resolves WaitForSingleObject (hash 0x7bd7a4ab) at 0x%x" % wait["hash_load"])
        lines.append(" *         and calls it at 0x%x: %s" % (wait["call"], wait["note"]))
    else:
        lines.append(" * Wait logic: RTL variant; no WaitForSingleObject call, returns to the caller after setup.")
    lines.append(" * Encrypted data: none embedded as a ciphertext blob; string/fragment constants are built from")
    lines.append(" *         immediates and annotated below.  Server-side RC4 wrapping is outside this module.")
    lines.append(" */")
    lines.append(".intel_syntax noprefix")
    lines.append(".text")
    lines.append(".globl _start")
    lines.append("")
    lines.append("/* entry stub: stack alignment / argument shuffle, then jump to the module initializer */")
    lines.append(".L0:")
    lines.append("_start:")

    wait_hash = wait["hash_load"] if wait else None
    wait_call = wait["call"] if wait else None
    func_notes = {
        info["resolver"]: "API export resolver (PEB export directory walk, custom name hash)",
        info["module_lookup"]: "PEB module lookup by uppercase UTF-16LE module-name hash",
        info["hash_func"]: "custom 32-bit API-name hash (case-sensitive export name)",
    }
    if wait:
        func_notes[wait_hash] = "wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab)"
        func_notes[wait_call] = "wait logic: " + wait["note"]

    for ins in code:
        # label line
        if ins.address in func_notes:
            lines.append(f"/* {func_notes[ins.address]} */")
        if ins.address != 0:
            lines.append(f".L{ins.address:x}:")
        s = ins.mnemonic
        op = re.sub(r"\s+", " ", ins.op_str.strip())
        if ins.address == 0:
            c = "entry point (PIC)"
        else:
            cparts = []
            hc = imm_hash_comment(ins)
            if hc:
                cparts.append(hc)
            lc = literal_comment(ins)
            if lc:
                cparts.append(lc)
            if ins.address == wait_call:
                cparts.append("wait call: " + wait["note"])
            c = "; ".join(cparts)

        if ins.address in overrides:
            raw = ",".join(f"0x{x:02x}" for x in ins.bytes)
            note = f"{s} {op}".strip()
            extra = ("; " + c) if c else ""
            lines.append(f"    .byte {raw}   /* {note}{extra} */")
            continue

        if s.startswith("rep "):
            line = f"    {s}"
        elif s in ("movsb", "movsw", "movsd", "stosb", "stosw", "stosd", "stosq") and ("es:[" in op or op == ""):
            line = f"    {s}"
        elif s in COND or s == "call" or s == "jmp":
            ops = ins.operands
            if len(ops) == 1 and ops[0].type == capstone.x86.X86_OP_IMM:
                tgt = ops[0].imm
                if s != "call" and ins.size == 2:
                    line = f"    {s} short .L{tgt:x}"
                else:
                    line = f"    {s} .L{tgt:x}"
            else:
                line = f"    {s} {op}".rstrip()
        else:
            line = f"    {s} {op}".rstrip()
        if c:
            line += f"   /* {c} */"
        lines.append(line)

    if data_start < len(data):
        tail = data[data_start:]
        lines.append("")
        lines.append("/* trailing constant table: %d bytes (all -1 / 0 pairs), kept in place for layout parity */" % len(tail))
        lines.append(".Lstage_tail_data:")
        for i in range(0, len(tail), 16):
            chunk = tail[i:i + 16]
            lines.append("    .byte " + ",".join(f"0x{x:02x}" for x in chunk))
    return "\n".join(lines) + "\n", func_notes


def render_disasm(base, info, data, code, data_start, func_notes, overrides):
    logical = info["logical"]
    bits = 64 if info["arch"] == "x64" else 32
    out = []
    out.append(f"; reference disassembly of {base}.bin ({info['arch']}, {len(data)} bytes)")
    out.append(";" + "=" * 78)
    out.append("; entry point: 0x00000000")
    out.append(f"; API resolver: 0x{info['resolver']:x}; module lookup: 0x{info['module_lookup']:x}; name hash: 0x{info['hash_func']:x}")
    if info.get("wait"):
        out.append(f"; wait logic: hash load 0x{info['wait']['hash_load']:x}, call 0x{info['wait']['call']:x}: {info['wait']['note']}")
    out.append(f"; code range: 0x0000..0x{data_start:x}; trailing data: 0x{data_start:x}..0x{len(data):x} ({len(data)-data_start} bytes)")
    out.append(f"; sha256: {hashlib.sha256(data).hexdigest()}")
    out.append("; API hashes observed in this module:")
    seen_hashes = set()
    for ins in code:
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_IMM:
                v = op.imm & 0xffffffff
                if v in API_HASHES and v not in seen_hashes:
                    seen_hashes.add(v)
                    out.append(f";   0x{v:08x}  {API_HASHES[v]}")
                elif v in MODULE_HASHES and v not in seen_hashes:
                    seen_hashes.add(v)
                    out.append(f";   0x{v:08x}  [module] {MODULE_HASHES[v]}")
                elif v in UNKNOWN_HASHES and v not in seen_hashes:
                    seen_hashes.add(v)
                    out.append(f";   0x{v:08x}  {UNKNOWN_HASHES[v]}")
    out.append(";" + "=" * 78)
    for ins in code:
        if ins.address in func_notes:
            out.append(f"; --- {func_notes[ins.address]} ---")
        if ins.address == 0:
            out.append("; --- entry point (position independent) ---")
        raw = ins.bytes.hex(" ")
        text = f"{ins.mnemonic} {ins.op_str.strip()}".rstrip()
        cparts = []
        hc = imm_hash_comment(ins)
        if hc:
            cparts.append(hc)
        lc = literal_comment(ins)
        if lc:
            cparts.append(lc)
        if ins.address in overrides:
            cparts.append("GAS-encoding override (exact bytes)")
        comment = ("   ; " + "; ".join(cparts)) if cparts else ""
        out.append(f"{ins.address:08x}: {raw:<26s} {text}{comment}")
    if data_start < len(data):
        out.append("")
        out.append(f"; --- trailing constant table at 0x{data_start:x} ({len(data)-data_start} bytes) ---")
        tail = data[data_start:]
        for i in range(0, len(tail), 16):
            chunk = tail[i:i + 16]
            out.append(f"{data_start+i:08x}: {chunk.hex(' ')}")
    return "\n".join(out) + "\n"


def process_file(path, outdir, workdir, objcopy):
    base = Path(path).stem
    info = MODULE_INFO[base]
    bits = 64 if info["arch"] == "x64" else 32
    data, _, code, data_start = collect_insns(path, bits)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64 if bits == 64 else capstone.CS_MODE_32)
    # GAS shrinks multi-byte NOPs, so emit those as exact bytes from the start.
    overrides = {i.address for i in code if i.mnemonic == "nop" and i.size > 1}
    S = Path(outdir) / (base + ".S")
    O = Path(workdir) / (base + ".o")
    B = Path(workdir) / (base + ".built.bin")
    reasons = {"initial_multibyte_nop": len(overrides), "size_mismatch": 0, "byte_mismatch": 0}
    final_src = ""
    final_notes = {}
    for it in range(12):
        src, func_notes = render_source(base, info, data, code, data_start, overrides, md)
        S.write_text(src)
        asm_and_extract(bits, str(S), str(O), str(B), objcopy)
        built = B.read_bytes()
        ib = list(md.disasm(built, 0))
        if len(ib) != len(code):
            raise RuntimeError(f"{base}: instruction count changed ({len(ib)} vs {len(code)})")
        size_bad = [x.address for x, y in zip(code, ib) if x.size != y.size]
        if size_bad:
            reasons["size_mismatch"] = max(reasons["size_mismatch"], len(size_bad))
            overrides.update(size_bad)
            continue
        byte_bad = [(x, y) for x, y in zip(code, ib) if x.bytes != y.bytes]
        if byte_bad:
            # Sizes now match, so layout/addresses are right; any remaining
            # mismatch is an assembler encoding choice -> emit exact bytes.
            reasons["byte_mismatch"] = max(reasons["byte_mismatch"], len(byte_bad))
            overrides.update(x.address for x, _ in byte_bad)
            continue
        if built != data:
            raise RuntimeError(f"{base}: decoded stream matches but raw bytes differ")
        final_src = src
        final_notes = func_notes
        break
    else:
        raise RuntimeError(f"{base}: did not converge")

    S.write_text(final_src)
    disasm_text = render_disasm(base, info, data, code, data_start, final_notes, overrides)
    (Path(outdir) / "disasm" / (base + ".asm")).write_text(disasm_text)

    # entry-main target: first direct call in the entry stub
    main_target = None
    for ins in code[:12]:
        if ins.mnemonic == "call" and ins.operands and ins.operands[0].type == capstone.x86.X86_OP_IMM:
            main_target = ins.operands[0].imm
            break
    meta = dict(
        record=base + ".bin",
        logical=info["logical"],
        family=info["family"],
        arch=info["arch"],
        size=len(data),
        sha256=hashlib.sha256(data).hexdigest(),
        entry=0,
        main_call_target=main_target,
        code_end=data_start,
        tail_data_size=len(data) - data_start,
        resolver=info["resolver"],
        module_lookup=info["module_lookup"],
        hash_func=info["hash_func"],
        wait=info.get("wait"),
        instructions=len(code),
        overrides=sorted(overrides),
        override_counts=reasons,
        api_hashes=sorted({op.imm & 0xffffffff for ins in code for op in ins.operands
                           if op.type == capstone.x86.X86_OP_IMM and (op.imm & 0xffffffff) in API_HASHES}),
        module_hashes=sorted({op.imm & 0xffffffff for ins in code for op in ins.operands
                              if op.type == capstone.x86.X86_OP_IMM and (op.imm & 0xffffffff) in MODULE_HASHES}),
    )
    return meta


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--modules-dir", default=str(Path(__file__).resolve().parents[3] / "modules"))
    ap.add_argument("--out-dir", default=str(Path(__file__).resolve().parents[1]))
    ap.add_argument("--work-dir", default="/tmp/stage_gen_work")
    ap.add_argument("--only", default="")
    args = ap.parse_args()
    outdir = Path(args.out_dir)
    (outdir / "disasm").mkdir(parents=True, exist_ok=True)
    Path(args.work_dir).mkdir(parents=True, exist_ok=True)
    objcopy = find_objcopy()
    files = sorted(glob.glob(str(Path(args.modules_dir) / "2[89]_*.bin")) +
                   glob.glob(str(Path(args.modules_dir) / "3[0-7]_*.bin")))
    if args.only:
        files = [f for f in files if args.only in f]
    metas = []
    for f in files:
        if Path(f).stem not in MODULE_INFO:
            continue
        meta = process_file(f, outdir, args.work_dir, objcopy)
        metas.append(meta)
        print(f"[ok] {meta['record']}: {meta['instructions']} instructions, "
              f"{len(meta['overrides'])} byte-overrides, {meta['size']} bytes, sha256={meta['sha256'][:16]}...")
    (outdir / "metadata.json").write_text(json.dumps({"modules": metas}, indent=2) + "\n")


if __name__ == "__main__":
    main()
