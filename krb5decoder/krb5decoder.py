#!/usr/bin/env python3
"""Krb5Decoder - decoded from the PyInstaller archive of ./krb5decoder.

Original author: Chetan Nayak [@NinjaParanoid] - Dark Vortex
Version 0.2, (c) 2023

Decodes an ASN.1 encoded Kerberos v5 service ticket (etype 17/18/23) that the
Badger "kerberoast" command stores as hex, and prints the matching hashcat
format.
"""
import sys
from binascii import unhexlify

from pyasn1.codec.ber import decoder
from pyasn1.type import char, namedtype, tag, univ

AP_REQ_VALUE = 14
TICKET_VALUE = 1


def fetchContent(name, tag_value, type, **subkwargs):
    return namedtype.NamedType(
        name,
        (type.subtype)(
            explicitTag=tag.Tag(tag.tagClassContext, tag.tagFormatSimple, tag_value),
            **subkwargs
        ),
    )


def fetchOptionalContent(name, tag_value, type, **subkwargs):
    return namedtype.OptionalNamedType(
        name,
        (type.subtype)(
            explicitTag=tag.Tag(tag.tagClassContext, tag.tagFormatSimple, tag_value),
            **subkwargs
        ),
    )


class KerberosFlags(univ.BitString):
    pass


class APOptions(KerberosFlags):
    pass


class KerberosString(char.GeneralString):
    pass


class Realm(KerberosString):
    pass


class Int32(univ.Integer):
    subtypeSpec = univ.Integer.subtypeSpec


class UInt32(univ.Integer):
    pass


class EncryptedData(univ.Sequence):
    componentType = namedtype.NamedTypes(
        fetchContent("etype", 0, Int32()),
        fetchOptionalContent("kvno", 1, UInt32()),
        fetchContent("cipher", 2, univ.OctetString()),
    )


class PrincipalName(univ.Sequence):
    componentType = namedtype.NamedTypes(
        fetchContent("name-type", 0, Int32()),
        fetchContent("name-string", 1, univ.SequenceOf(componentType=KerberosString())),
    )


class Ticket(univ.Sequence):
    tagSet = univ.Sequence.tagSet.tagExplicitly(
        tag.Tag(tag.tagClassApplication, tag.tagFormatConstructed, TICKET_VALUE)
    )
    componentType = namedtype.NamedTypes(
        fetchContent("tkt-vno", 0, univ.Integer()),
        fetchContent("realm", 1, Realm()),
        fetchContent("sname", 2, PrincipalName()),
        fetchContent("enc-part", 3, EncryptedData()),
    )


class AP_REQ(univ.Sequence):
    tagSet = univ.Sequence.tagSet.tagExplicitly(
        tag.Tag(tag.tagClassApplication, tag.tagFormatConstructed, AP_REQ_VALUE)
    )
    componentType = namedtype.NamedTypes(
        fetchContent("", 0, univ.Integer()),
        fetchContent("msg-type", 1, univ.Integer()),
        fetchContent("ap-options", 2, APOptions()),
        fetchContent("ticket", 3, Ticket()),
        fetchContent("authenticator", 4, EncryptedData()),
    )


def banner():
    print("╦╔═┬─┐┌┐ ╔═╗  ╔╦╗┌─┐┌─┐┌─┐┌┬┐┌─┐┬─┐")
    print("╠╩╗├┬┘├┴┐╚═╗   ║║├┤ │  │ │ ││├┤ ├┬┘")
    print("╩ ╩┴└─└─┘╚═╝  ═╩╝└─┘└─┘└─┘─┴┘└─┘┴└─\n")
    print("Author      : Chetan Nayak [@NinjaParanoid]")
    print("Version     : 0.2")
    print("Copyright   : 2023 Dark Vortex <chetan@bruteratel.com>")
    print(
        "Description : Krb5Decoder decodes an ASN1 Encoded Kerberos v5 Service Ticket "
        "(type 17/18/23 - aes128/256 and rc4hmac) extracted"
    )
    print(
        "              from the 'kerberoast' command of Badger (Brute Ratel) and prints "
        "its Hashcat format for cracking the service ticket"
    )
    print("Usage       : %s <BadgerKerberosTicket-FilePath>\n" % sys.argv[0])
    sys.exit(-1)


def main():
    if len(sys.argv) < 2:
        banner()

    with open(sys.argv[1], "rb") as file:
        for hexTicket in file:
            hexTicket = hexTicket.strip()
            if not hexTicket:
                continue
            byteTicket = unhexlify(hexTicket)
            ap_req = decoder.decode(byteTicket, asn1Spec=AP_REQ())[0]

            sam_name = ap_req["ticket"]["sname"]["name-string"][0]._value
            host = ap_req["ticket"]["sname"]["name-string"][1]._value
            domain = ap_req["ticket"]["realm"]._value
            enc_type = ap_req["ticket"]["enc-part"]["etype"]._value
            cipher = ap_req["ticket"]["enc-part"]["cipher"]._value

            if enc_type == 23:
                print("[+] Encryption Type: (23) rc4-hmac")
                h = cipher[:16].hex().upper() + "$" + cipher[16:].hex().upper()
                print("[+] Ticket:\n$krb5tgs${0}$*{1}${2}${1}/{3}@{2}*${4}".format(
                    enc_type, sam_name, domain, host, h))
            elif enc_type == 17:
                print("[+] Encryption Type: (17) aes128-cts-hmac-sha1-96")
                h = cipher[-12:].hex().upper() + "$" + cipher[:-12].hex().upper()
                print("[+] Ticket:\n$krb5tgs${0}${1}${2}$*{1}/{3}@{2}*${4}".format(
                    enc_type, sam_name, domain, host, h))
            elif enc_type == 18:
                print("[+] Encryption Type: (18) aes256-cts-hmac-sha1-96")
                h = cipher[-12:].hex().upper() + "$" + cipher[:-12].hex().upper()
                print("[+] Ticket:\n$krb5tgs${0}${1}${2}$*{1}/{3}@{2}*${4}".format(
                    enc_type, sam_name, domain, host, h))
            else:
                print("Encryption Type: Unknown")


if __name__ == "__main__":
    main()
