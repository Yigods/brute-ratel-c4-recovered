#!/usr/bin/env python3
"""Payload differential harness: original (18443) vs reconstructed (18444).

Generates the same profile on both servers (via pdump) and compares the payload
length and the frame immediate (argument record length).

    python3 cmp.py                 # built in probe matrix
    python3 cmp.py <profile.json>  # compare one profile over all payload types
"""
import json, os, struct, subprocess, sys, tempfile

PDUMP_IMG = "golang:1.24"
TOOLS = os.path.dirname(os.path.abspath(__file__))
PDUMP = os.path.join(TOOLS, "pdump")
PDUMP_BIN = os.path.join(PDUMP, "pdump")

def ensure_pdump():
    """Build the linux/amd64 payload dumper if it is not there yet (make pdump)."""
    if os.path.exists(PDUMP_BIN):
        return
    subprocess.run(["docker", "run", "--rm",
                    "-e", "GOOS=linux", "-e", "GOARCH=amd64", "-e", "CGO_ENABLED=0",
                    "-v", PDUMP + ":/d", "-v", os.environ.get("GOMODCACHE", "/tmp/gomodcache") + ":/go/pkg/mod",
                    "-w", "/d", PDUMP_IMG, "go", "build", "-o", "pdump", "."],
                   capture_output=True, text=True)
    if not os.path.exists(PDUMP_BIN):
        sys.exit("pdump is missing: run `make pdump` first")


def shipment(base, prof, ptype, outdir, arch="1", repeat="1", dns="0"):
    os.makedirs(outdir, exist_ok=True)
    for n in os.listdir(outdir):
        os.remove(os.path.join(outdir, n))
    pf = os.path.join(outdir, "profile.json")
    open(pf, "w").write(json.dumps(prof))
    subprocess.run(["docker", "run", "--rm", "--network", "host",
                    "-v", PDUMP + ":/d", "-v", pf + ":/p.json", "-v", outdir + ":/out",
                    "-w", "/d", PDUMP_IMG, "./pdump", base, "/p.json", "/out",
                    str(ptype), str(arch), str(repeat), str(dns)],
                   capture_output=True, text=True)
    fn = os.path.join(outdir, "t%d_r0.bin" % ptype)
    if not os.path.exists(fn):
        return None
    b = open(fn, "rb").read()
    if b[:1] == b"\x68":
        rec = struct.unpack_from("<I", b, 1)[0]
    elif b[:4] == b"\x48\x83\xe4\xf0" or b[:3] == b"\x83\xe4\xf8":
        rec = struct.unpack_from("<I", b, 5 if b[0] == 0x48 else 4)[0]
    else:
        rec = struct.unpack_from("<I", b, 61)[0]
    return len(b), rec


def gen(base, prof, ptype, outdir, arch="1", repeat="1", dns="0"):
    return shipment(base, prof, ptype, outdir, arch, repeat, dns)


def both(prof, ptype, arch="1"):
    o = shipment("https://127.0.0.1:18443", prof, ptype, "/tmp/brc4cmp/o", arch)
    r = shipment("https://127.0.0.1:18444", prof, ptype, "/tmp/brc4cmp/r", arch)
    ok = "OK " if (o and r and o[0] == r[0]) else "DIFF"
    print("%s type=%-2s arch=%s %-44s orig=%s rec=%s" %
          (ok, ptype, arch, json.dumps(prof)[:44], o, r))
    return o, r


PROFILES = {
    "base": {"type": "HTTP"},
    "ref": {"type": "HTTP", "host": "127.0.0.1", "port": "8443", "c2_uri": ["api"],
            "c2_auth": "auth123", "useragent": "Mozilla/5.0", "sleep": 10, "jitter": 20,
            "request_headers": {"Content-Type": "text/html"}},
    "tcp": {"type": "TCP", "host": "10.1.2.3", "port": "10000", "c2_auth": "abcd@123"},
    "smb": {"type": "SMB", "smb_pipe": "my_pipe", "c2_auth": "abcd@123"},
    "full": {"type": "HTTP", "host": "www.example.org", "port": "443",
             "c2_uri": ["/content.php", "/admin.php", "login.php"], "c2_auth": "abcd@123",
             "useragent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36",
             "obfsleep": "Pooling-1", "data_encoding": "Hex", "sleep": 5, "jitter": 33,
             "delay_exec": 200, "dns_interval": 500,
             "request_headers": {"Cookie": "1babbba6265ca2eba78b6", "Host": "test.azureedge.net",
                                 "Cache-Control": "no-cache"},
             "prepend": "{\"", "append": "\"}", "prepend_response": "<html>",
             "append_response": "</html>", "proxy": "https://proxy:3128",
             "proxy_user": "u1", "proxy_pass": "p1", "ssl": True, "die_offline": True,
             "checkinA": "cA", "idleA": "iA", "spoofTxt": "sT", "dnshost": "d.example.com",
             "killdate": "31 Dec 26 00:00 UTC", "exec_method": "thread",
             "entrypoint_offset": "0x1a", "module_stomp": "x.dll"},
}
TYPES = [0, 1, 2, 3, 6, 7, 8, 9, 11, 12, 13, 14, 15, 16, 17, 18]

if __name__ == "__main__":
    ensure_pdump()
    if len(sys.argv) > 1:
        prof = json.load(open(sys.argv[1]))
        for t in TYPES:
            both(prof, t)
    else:
        bad = tot = 0
        for pn, p in PROFILES.items():
            for t in TYPES:
                for arch in ("1", "0"):
                    o = shipment("https://127.0.0.1:18443", p, t, "/tmp/brc4cmp/o", arch)
                    r = shipment("https://127.0.0.1:18444", p, t, "/tmp/brc4cmp/r", arch)
                    tot += 1
                    ol = o[0] if o else None
                    rl = r[0] if r else None
                    if ol != rl:
                        bad += 1
                        print("DIFF %-5s t=%-2d arch=%s orig=%s rec=%s" % (pn, t, arch, ol, rl))
        print("cases", tot, "mismatches", bad)
