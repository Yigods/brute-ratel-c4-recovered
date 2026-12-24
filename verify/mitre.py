import json,subprocess,sys
def get(port):
    p=subprocess.run(["docker","run","--rm","--network","host","-v","/tmp/p4d:/d","-w","/d","golang:1.24","./p4",f"https://127.0.0.1:{port}",'{"task":27,"path":"Brute Ratel MITRE Map"}'],capture_output=True,text=True)
    d=json.loads(p.stdout)
    for m in d:
        if isinstance(m,dict) and m.get('task')==27: return m['graphs'], m['path']
    return None,None
def norm(g):
    out={}
    for c in g['children']:
        out[c['name']]=sorted((t['name'], tuple(sorted(x['name'] for x in t['children']))) for t in c['children'])
    return out
a,pa=get(18443); b,pb=get(18444)
na,nb=norm(a),norm(b)
print("root", a['name']==b['name'], pa==pb)
print("commands orig/rec:", len(na), len(nb))
onlya=set(na)-set(nb); onlyb=set(nb)-set(na)
print("only orig:",sorted(onlya)[:5]); print("only rec:",sorted(onlyb)[:5])
diff=[k for k in na if k in nb and na[k]!=nb[k]]
print("value diffs:", len(diff), diff[:3])
for k in diff[:2]:
    print(k); print("  o",na[k]); print("  r",nb[k])
