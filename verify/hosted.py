#!/usr/bin/env python3
"""Hosted-file manager differential probe (task 6 / 9 / 10 / 11).

Drives a real HTTP listener on both servers, hosts a real URI, fetches it over a
raw socket inside the server's own network namespace, removes it and re-adds it.
Prints one line per observation so orig/rec can be compared by eye or diffed.

usage: python3 hosted.py          # orig 18443 / rec 18444
"""
import base64
import json
import subprocess

SERVERS = ((18443, 19001, "brc4srv"), (18444, 19002, "brc4rec"))
MIME = "text/plain"


def p4(port, msg):
    p = subprocess.run(["docker", "run", "--rm", "--network", "host",
                        "-v", "/tmp/p4d:/d", "-w", "/d", "golang:1.24",
                        "./p4", f"https://127.0.0.1:{port}", json.dumps(msg)],
                       capture_output=True, text=True)
    try:
        out = json.loads(p.stdout)
    except Exception:
        return []
    return out if isinstance(out, list) else []


def get(cid, lport, path="/f.txt"):
    """Raw HTTP/1.0 GET from inside the server container's netns."""
    p = subprocess.run(["docker", "run", "--rm", "--network", f"container:{cid}",
                        "golang:1.24", "bash", "-c",
                        f'exec 3<>/dev/tcp/127.0.0.1/{lport} || exit 1; '
                        f'printf "GET {path} HTTP/1.0\\r\\n\\r\\n" >&3; cat <&3'],
                       capture_output=True, text=True)
    text = p.stdout.replace("\r", "")
    if not text:
        return "ERR", p.stderr.strip().splitlines()[:1]
    head, _, body = text.partition("\n\n")
    status = head.splitlines()[0].split(" ", 1)[-1]
    ctype = [l.split(":", 1)[1].strip() for l in head.splitlines()
             if l.lower().startswith("content-type")]
    return f"{status} {ctype[0] if ctype else '-'} {len(body)} {body[:40]}"


def create(port, name, lport):
    listener = {"listener": {
        "host": "0.0.0.0", "port": str(lport), "os_type": "windows",
        "c2_uri": ["api"], "listener_name": name, "c2_authkeys": ["k"],
        "auth_count": 1, "auth_type": True, "rotational_host": "NA",
        "useragent": "Mozilla/5.0", "obfsleep": "NA", "data_encoding": "base64",
        "sleep": 5, "jitter": 10, "delay_exec": 200, "bgr": "HTTP",
        "die_offline": False, "is_random": False, "ssl": False, "type": "HTTP",
        "uri": "/api", "prepend": "", "append": "", "prepend_response": "",
        "append_response": "", "empty_response": "", "dnshost-lntdll": "NA"}}
    p4(port, {"task": 6, **listener})
    for m in p4(port, {"task": 8}):
        if m.get("task") == 8:
            return sorted(m.get("listeners") or []), (m.get("listeners") or {}).get(name)
    return None, None


def host(port, name, uri, data, mime=MIME):
    return p4(port, {"task": 9, "listener_uri": {
        "listener_name": name, "uri": uri, "mime_type": mime,
        "buffer": base64.b64encode(data).decode()}})


def hosted(port):
    for m in p4(port, {"task": 11}):
        if m.get("task") == 11:
            return m.get("hosted")
    return None


def main():
    rc = 0
    rows = {}
    for port, lport, cid in SERVERS:
        rows[port] = {}
        names, record = create(port, "Lsrv", lport)
        rows[port]["listeners"] = names
        rows[port]["record"] = sorted(record or {})
        host(port, "Lsrv", "f.txt", b"FIRST")
        rows[port]["hosted"] = hosted(port)
        rows[port]["get"] = get(cid, lport)
        p4(port, {"task": 10, "hosted": "Lsrv/f.txt"})
        rows[port]["after-stop"] = get(cid, lport)
        p4(port, {"task": 10, "hosted": "Lsrv/f.txt"})
        rows[port]["hosted-after-stop"] = hosted(port)
        host(port, "Lsrv", "f.txt", b"SECOND-LONGER")
        rows[port]["re-add"] = get(cid, lport)
        host(port, "Lsrv", "api", b"APIDATA")  # already in c2_uri -> no-op
        rows[port]["hosted-after-dup"] = hosted(port)
        rows[port]["get-api"] = get(cid, lport, "/api")

    keys = list(rows[SERVERS[0][0]])
    for k in keys:
        a = rows[SERVERS[0][0]][k]
        b = rows[SERVERS[1][0]][k]
        ok = a == b
        rc |= 0 if ok else 1
        print(f"{'OK ' if ok else 'DIFF'} {k:20s} {a}")
        if not ok:
            print(f"     {'':20s} {b}")
    return rc


if __name__ == "__main__":
    raise SystemExit(main())
