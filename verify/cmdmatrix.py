import json, subprocess, time, os, sys

BASE = sys.argv[1]
OUT = sys.argv[2]
cmds = json.load(open('/tmp/cmds.json'))

def up():
    r = subprocess.run(["curl","-sk","--max-time","2",BASE+"/"],capture_output=True,text=True)
    return "Page not found" in r.stdout

def restart(name):
    subprocess.run(["docker","restart",name],capture_output=True)
    for _ in range(40):
        time.sleep(3)
        if up(): return True
    return False

res=[]
for c in cmds:
    if not up():
        restart("brc4srv" if "18443" in BASE else "brc4rec")
    msg=json.dumps({"task":17,"bgr_cmd":{"badger":"testuid-1","cmd":c}})
    p=subprocess.run(["docker","run","--rm","--network","host",
                      "-v",os.getcwd()+"/work/verify/client/p4:/c","-w","/c",
                      "golang:1.24","/c/p4",BASE,msg],capture_output=True,text=True)
    status=None
    try:
        j=json.loads(p.stdout)
        for m in j:
            if isinstance(m,dict) and m.get("task")==17:
                status=m.get("status")
    except Exception:
        status="ERR"
    if status is None:
        time.sleep(1)
        if not up():
            status="PANIC"
            restart("brc4srv" if "18443" in BASE else "brc4rec")
    res.append({"cmd":c,"status":status})
    print(f"{status!s:6} {c[:70]}", flush=True)
json.dump(res, open(OUT,'w'), indent=1)
