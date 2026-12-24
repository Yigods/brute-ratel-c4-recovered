import sys
sys.path.insert(0,'/o')
from pyasn1.codec.ber import encoder
import krb5decoder as K

def make(etype, cipher):
    a = K.AP_REQ()
    a[""] = 5
    a["msg-type"] = 14
    a["ap-options"] = "'00000000'B"
    t = a["ticket"]
    t["tkt-vno"] = 5
    t["realm"] = "CORP.LOCAL"
    t["sname"]["name-type"] = 1
    t["sname"]["name-string"][0] = "svc_sql"
    t["sname"]["name-string"][1] = "dc01.corp.local"
    t["enc-part"]["etype"] = etype
    t["enc-part"]["cipher"] = cipher
    a["authenticator"]["etype"] = etype
    a["authenticator"]["cipher"] = b"\x00"*12
    return encoder.encode(a).hex()

print(make(23, bytes(range(48))))
print(make(17, bytes(range(60))))
print(make(18, bytes(range(80))))
