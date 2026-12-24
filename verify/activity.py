#!/usr/bin/env python3
"""Console-command + MITRE team-activity differential probe (task 17 / 38 / 46).

Drives a matrix of console commands through both servers, compares the ack
sequence for each (task id + status, so the "false then true" double ack of an
unknown command is visible) and then compares the MITRE team-activity graph.

usage: python3 activity.py
"""
import json
import subprocess

CMDS = [
    "set child 1", "dll_block x", "make_token a b c", "ps_ex", "list_modules 1",
    "ls", "sysinfo", "net", "userinfo", "screenshot", "whoami", "pwd", "arp",
    "scquery", "sleep 5 10", "download", "set nonsense 1", "killdate 1-02-2027",
    "powershell whoami", "help",
]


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


def acks(port, cmd, uid="testuid-1"):
    return [(m.get("task"), m.get("status")) for m in
            p4(port, {"task": 17, "bgr_cmd": {"badger": uid, "cmd": cmd}})
            if isinstance(m, dict) and m.get("task") == 17]


def activity(port):
    for m in p4(port, {"task": 38, "path": "MITRE Team Activity"}):
        if m.get("task") == 38:
            g = (m.get("graphs") or {}).get("children") or []
            return sorted((c["name"], tuple(sorted(
                (t["name"], tuple(sorted(x["name"] for x in t["children"] or [])))
                for t in c["children"] or []))) for c in g)
    return None


def main():
    rc = 0
    out = {}
    for port in (18443, 18444):
        rows = {c: acks(port, c) for c in CMDS}
        # unknown uids are accepted too, and switch_profile goes through the
        # same console pipeline (task 17 ack followed by the task 46 ack)
        rows["<empty uid>/sysinfo"] = acks(port, "sysinfo", "")
        rows["<unknown uid>/set child 1"] = acks(port, "set child 1", "b1")
        p4(port, {"task": 46, "badger": "b1", "profile": "p1", "bgrlist": ["b1"]})
        out[port] = (rows, activity(port))

    (ra, ga), (rb, gb) = out[18443], out[18444]
    for key in ra:
        a, b = ra[key], rb.get(key)
        ok = a == b
        rc |= 0 if ok else 1
        print(f"{'OK ' if ok else 'DIFF'} {key:28s} {a}")
        if not ok:
            print(f"     {'':28s} {b}")
    ok = ga == gb
    rc |= 0 if ok else 1
    print(f"{'OK ' if ok else 'DIFF'} activity graph               "
          f"{[x[0] for x in ga]}")
    if not ok:
        print(f"     {'':28s} {[x[0] for x in gb]}")
    return rc


if __name__ == "__main__":
    raise SystemExit(main())
