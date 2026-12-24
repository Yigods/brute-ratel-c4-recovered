#!/usr/bin/env python3
"""Generate the buildable Qt5 client skeleton.

Sources of truth:
  * the demangled symbol table of lib64-linux/commander (class, method name,
    argument list, constness);
  * the Qt meta-object tables embedded in the binary (`qt_meta_data_*`,
    `qt_meta_stringdata_*`): class name, signal list with argument types and
    the class's base class (from the staticMetaObject superdata relocation).

    python3 gen_qt.py          headers, classes.list, src/apistub/gen_signals.h
    python3 gen_qt.py --cpp    also the .cpp stub bodies

The generated classes have the exact method names/signatures and Q_OBJECT
signal declarations of the original, but empty bodies.  Hand-written behaviour
(qt/src/*.cpp, qt/apistub/all.h) is not touched.
"""
import collections
import json
import os
import re
import struct
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
BIN = "/Users/yigod/brc4/BruteRatel-v2.1.2/lib64-linux/commander"
OUT = os.path.join(HERE, "qt")

# Classes that are plain helpers, not Qt widgets: declared in apistub/all.h.
SKIP = {"BadgerStyles"}

# Base class of each generated class (verified from the staticMetaObject
# superdata relocation of the original binary).
ROOTS = {
    "AddAutoruns": "QDialog", "AddClickScript": "QDialog", "AddCreds": "QDialog",
    "AddDOHListener": "QDialog", "AddListener": "QDialog", "AddNewClickScript": "QDialog",
    "AddNewUser": "QDialog", "AddPayloadProfile": "QDialog", "AddWarRoom": "QDialog",
    "AutorunViewer": "QDialog", "BadgerDataExporter": "QDialog",
    "BadgerDeleteConfirmatinon": "QDialog", "BadgerTerminal": "QWidget",
    "BruteAbout": "QDialog", "BruteCommander": "QMainWindow", "BulkQuery": "QWidget",
    "CommanderSettings": "QDialog", "ControlCentrev2": "QMainWindow",
    "CredToMakeToken": "QDialog", "DelUser": "QDialog", "DownloadProgress": "QDialog",
    "DownloadedFiles": "QWidget", "EditDohListener": "QDialog",
    "EditHttpListener": "QDialog", "GetFileName": "QDialog", "HostFile": "QDialog",
    "ItemDelegatePaint": "QItemDelegate", "KickUser": "QDialog", "KillSwitch": "QDialog",
    "LoadClickScript": "QWidget", "LoadLDAPSentinel": "QWidget",
    "LsFileExplorer": "QWidget", "MalleablePost": "QDialog",
    "MessageInfoSelectionWindow": "QDialog", "MessageInfoWindow": "QDialog",
    "PayloadProfiler": "QDialog", "PayloadServiceInfo": "QDialog",
    "ProcessManager": "QWidget", "RatelWorkerFListThread": "QThread",
    "RatelWorkerPListThread": "QThread", "RatelWorkerThread": "QThread",
    "RootPageChanger": "QDialog", "RportForwardManager": "QDialog",
    "SelectDnsBadgerType": "QDialog", "SetBdgrCreds": "QDialog",
    "ShowHostedFiles": "QDialog", "SocksManager": "QDialog", "Stager": "QDialog",
    "StopListener": "QDialog", "SwitchProfile": "QDialog", "TcpPivotViewer": "QDialog",
    "UploadWorkerThread": "QThread", "UserActivity": "QDialog", "WebHooks": "QDialog",
    "c2table": "QWidget",
}

OVERRIDES = {"eventFilter": "bool", "paint": "void", "sizeHint": "QSize"}

INCLUDES = [
    "QWidget", "QDialog", "QThread", "QJsonObject", "QWebSocket", "QTreeWidgetItem",
    "QPoint", "QStringList", "QJsonArray", "QVariant", "QAction", "QNetworkReply",
    "QList", "QSslError", "QModelIndex", "QListWidgetItem", "QDropEvent", "QPainter",
    "QStyleOptionViewItem", "QCloseEvent", "QKeyEvent", "QTimer", "QFileDialog",
    "QMessageBox", "QMenu", "QStandardItemModel", "QTableWidgetItem", "QTableWidget",
    "QTreeWidget", "QListWidget", "QEvent", "QTabWidget", "QLabel", "QLineEdit",
    "QPushButton", "QPlainTextEdit", "QTextEdit", "QTabBar", "QToolButton", "QComboBox",
    "QHeaderView", "QMainWindow", "QItemDelegate", "QAbstractItemView",
]

SKIP_RE = re.compile(r"\s*\(\.(cold|part\.\d+|localalias|constprop\.\d+|isra\.\d+|llvm\.\d+)\)\s*$")
SKIP_PREFIX = ("non-virtual thunk", "(anonymous", "QtPrivate", "operator", "std::",
               "QList", "QMeta", "vtable", "typeinfo", "construction vtable", "VTT",
               "guard variable", "QObject", "QWidget", "QDialog", "QMainWindow",
               "QThread", "QItemDelegate", "QSsl", "QNetwork", "QWebSocket", "QJson",
               "QTimer", "QFile", "QString", "QLabel", "QLineEdit", "QPushButton",
               "QTable", "QTree", "QList", "QTab", "QTool", "QComboBox", "QAction",
               "QMenu", "QIcon", "QPixmap", "QPainter", "QEvent", "QStyle", "QSize",
               "QPoint", "QColor", "QFont", "QBrush", "QPen", "QRect", "QUrl",
               "QByteArray", "QText", "QModelIndex", "QItem", "QStandard", "QHeader",
               "QPlain", "QVariant", "QDrag", "QDrop", "QClipboard", "QMime",
               "QInputDialog", "QMessageBox", "QFileDialog", "QDate", "QTime",
               "QDateTime", "QDir", "QFileInfo", "QDirIterator", "QProcess",
               "QUuid", "QRegExp", "QRegularExpression", "QDebug", "QThreadPool",
               "QSignalMapper", "QSettings", "QScrollBar", "QSplashScreen",
               "QScreen", "QGuiApplication", "QApplication", "QCoreApplication",
               "QQmlApplicationEngine", "QJSValue", "QScriptEngine", "QSslSocket",
               "QTcpServer", "QTcpSocket", "QHostAddress", "QAbstractItemView")


# ---------------------------------------------------------------------------
# binary metadata extraction
# ---------------------------------------------------------------------------

def _elf_info(binary):
    data = open(binary, "rb").read()
    sec_out = subprocess.run(["llvm-readelf", "-S", binary], capture_output=True, text=True).stdout
    secs = []
    for line in sec_out.splitlines():
        m = re.match(r"\s*\[\s*\d+\]\s+(\S+)\s+\S+\s+([0-9a-f]+)\s+([0-9a-f]+)\s+([0-9a-f]+)", line)
        if m:
            secs.append((int(m.group(2), 16), int(m.group(3), 16), int(m.group(4), 16)))

    def v2o(va):
        for a, o, s in secs:
            if a <= va < a + s:
                return o + (va - a)
        return va

    nm_out = subprocess.run(["llvm-nm", "-C", "--defined-only", binary],
                            capture_output=True, text=True).stdout
    syms = {}
    for line in nm_out.splitlines():
        p = line.split(None, 2)
        if len(p) == 3:
            try:
                syms[p[2]] = int(p[0], 16)
            except ValueError:
                pass

    rel_out = subprocess.run(["llvm-readelf", "-r", binary], capture_output=True, text=True).stdout
    relmap = {}
    for line in rel_out.splitlines():
        m = re.match(r"^([0-9a-f]+)\s+\S+\s+R_X86_64_RELATIVE\s+([0-9a-f]+)", line)
        if m:
            relmap[int(m.group(1), 16)] = int(m.group(2), 16)
    return data, v2o, syms, relmap


def meta_objects(binary):
    """Return {class: {"base": str|None, "signals": [(name, [argtype,...])]}}."""
    data, v2o, syms, relmap = _elf_info(binary)

    def qstring(so, nentries, idx, sbase):
        # moc: offset = offsetof(stringdata0) + ofs - idx*sizeof(QByteArrayData)
        o = so + 24 * idx
        ref, size, alloc, _pad, off = struct.unpack("<iiiiq", data[o:o + 24])
        if size < 0 or size > 4096:
            return None
        p = so + off + 24 * idx
        return data[p:p + size].decode("latin1")

    out = {}
    for name, va in syms.items():
        if not name.endswith("::staticMetaObject") or "::" not in name:
            continue
        cls = name[:-len("::staticMetaObject")]
        if "::" in cls:
            continue
        o = v2o(va)
        super_p = relmap.get(va, struct.unpack("<Q", data[o:o + 8])[0])
        strdata = relmap.get(va + 8, struct.unpack("<Q", data[o + 8:o + 16])[0])
        datap = relmap.get(va + 16, struct.unpack("<Q", data[o + 16:o + 24])[0])
        so, oo = v2o(strdata), v2o(datap)
        if not (0 < so < len(data) and 0 < oo < len(data)):
            continue
        hdr = struct.unpack("<14I", data[oo:oo + 56])
        mc, md, sc = hdr[4], hdr[5], hdr[13]
        if mc > 2000 or md > 2000 or sc > mc:
            continue
        # number of string-table entries: first QByteArrayData ref is -1;
        # stringdata0 sits right after the data[] array.  Recover the table
        # size from the smallest offset: stringdata0 starts after the array,
        # and the first entry's offset is 0 relative to stringdata0.
        n = 1
        while n < 4000:
            o2 = so + 24 * n
            ref, size, alloc, _pad, off = struct.unpack("<iiiiq", data[o2:o2 + 24])
            if ref != -1 or size < 0 or size > 4096:
                break
            n += 1
        sbase = so
        # base class from the superdata pointer (symbol address)
        base = None
        for nm2, va2 in syms.items():
            if va2 == super_p and nm2.endswith("::staticMetaObject"):
                base = nm2[:-len("::staticMetaObject")]
                break
        sigs = []
        p = oo + md * 4
        meths = []
        for i in range(mc):
            mname, argc, params, typ, tag = struct.unpack("<5I", data[p:p + 20])
            p += 20
            meths.append((mname, argc, params, typ, tag))
        for mname, argc, params, typ, tag in meths[:sc]:
            nm = qstring(so, n, mname, sbase)
            args = []
            if argc:
                q = oo + params * 4
                for j in range(argc):
                    t, _n = struct.unpack("<II", data[q:q + 8])
                    q += 8
                    args.append(qstring(so, n, t, sbase) if t else None)
            sigs.append((nm, [a for a in args if a]))
        out[cls] = {"base": base, "signals": sigs}
    return out


# ---------------------------------------------------------------------------
# symbol table
# ---------------------------------------------------------------------------

def symbols(binary):
    out = subprocess.run(["llvm-nm", "-C", "--defined-only", binary],
                         capture_output=True, text=True).stdout
    res = []
    for line in out.splitlines():
        p = line.split(None, 2)
        if len(p) != 3 or p[1] not in ("T", "t", "W"):
            continue
        nm = SKIP_RE.sub("", p[2])
        if "::" not in nm or nm.startswith(SKIP_PREFIX):
            continue
        res.append(nm)
    return res


def split_sig(nm):
    m = re.match(r"^([A-Za-z_]\w*)::(~?[A-Za-z_]\w*)\(", nm)
    if not m:
        return None
    cls, name = m.group(1), m.group(2)
    i = m.end() - 1
    depth = 0
    j = i
    while j < len(nm):
        if nm[j] == "(":
            depth += 1
        elif nm[j] == ")":
            depth -= 1
            if depth == 0:
                break
        j += 1
    args = nm[i + 1:j].strip().rstrip(",").strip()
    rest = nm[j + 1:].strip()
    return cls, name, args, rest == "const"


def clean_arg(a):
    a = a.replace("const&", " const&").replace("const ", "const ")
    # 'QString&' -> 'QString const&' style is fine as is
    return a


# ---------------------------------------------------------------------------
# generation
# ---------------------------------------------------------------------------

def main():
    meta = meta_objects(BIN)
    syms = symbols(BIN)
    classes = collections.defaultdict(dict)
    for nm in syms:
        sp = split_sig(nm)
        if not sp:
            continue
        cls, name, args, const = sp
        if cls not in ROOTS or cls in SKIP:
            continue
        if name.startswith("qt_") or name in ("metaObject", "staticMetaObject"):
            continue
        if name in classes[cls]:
            continue
        if args == "QWidget *":
            args = "QWidget *parent = nullptr"
        classes[cls][name] = (args, const)

    # verify bases from the binary
    for cls in list(classes):
        mb = meta.get(cls, {}).get("base")
        if mb and mb in ("QDialog", "QWidget", "QMainWindow", "QThread", "QItemDelegate"):
            ROOTS[cls] = mb

    os.makedirs(OUT, exist_ok=True)
    names = sorted(classes)
    for cls in names:
        base = ROOTS[cls]
        sigs = meta.get(cls, {}).get("signals", [])
        h = ["// %s - generated from the recovered commander symbols and Qt" % cls,
             "// meta-object data (do not edit).",
             "#pragma once"]
        h += ["#include <%s>" % inc for inc in INCLUDES]
        h += ["", "class %s : public %s {" % (cls, base), "    Q_OBJECT", "public:"]
        if sigs:
            h.append("signals:")
            for sname, sargs in sigs:
                h.append("    void %s(%s);" % (sname, ", ".join(sargs)))
        h.append("public:")
        h.append("    explicit %s(QWidget *parent = nullptr);" % cls)
        sig_names = {sn for sn, _ in sigs}
        for name, (args, const) in classes[cls].items():
            if name == cls:
                continue
            if name in sig_names:
                continue  # declared in signals: above (moc signal)
            if name.startswith("~"):
                continue  # destructor comes from the base class
            ret = OVERRIDES.get(name, "void")
            qual = " const" if const else ""
            ovr = " override" if name in OVERRIDES else ""
            h.append("    %s %s(%s)%s%s;" % (ret, name, args, qual, ovr))
        h.append("};")
        open(os.path.join(OUT, cls + ".h"), "w").write("\n".join(h) + "\n")
    open(os.path.join(OUT, "classes.list"), "w").write("\n".join(names) + "\n")
    print("generated %d class headers (%d with signals)" %
          (len(names), sum(1 for c in names if meta.get(c, {}).get("signals"))))


def gen_cpp():
    names = open(os.path.join(OUT, "classes.list")).read().split()
    for cls in names:
        base = ROOTS[cls]
        h = open(os.path.join(OUT, cls + ".h")).read()
        body = ["// %s - generated stubs (do not edit)" % cls, '#include "%s.h"' % cls, "",
                "%s::%s(QWidget *parent) : %s(parent) {}" % (cls, cls, base), ""]
        in_signals = False
        for line in h.splitlines():
            if line.strip() == "signals:":
                in_signals = True
                continue
            if line.strip() == "public:":
                in_signals = False
                continue
            m = re.match(r"\s+(void|bool|int|QString|QSize|QWidget|QList<[^>]*>|QJsonObject|"
                         r"QJsonArray|QJsonValue|QModelIndex|QPoint|QVariant) "
                         r"(~?[A-Za-z_]\w*)\((.*)\)( const)?( override)?;", line)
            if not m:
                continue
            ret, fn, args, const, _ = m.groups()
            const = const or ""
            if fn == cls:
                continue
            if fn.startswith("~"):
                body.append("%s::%s() {}" % (cls, fn))
            elif in_signals:
                continue  # signal body is emitted by moc
            elif ret == "void":
                body.append("void %s::%s(%s)%s {}" % (cls, fn, args, const))
            elif ret == "bool":
                body.append("bool %s::%s(%s)%s { return false; }" % (cls, fn, args, const))
            elif ret == "int":
                body.append("int %s::%s(%s)%s { return 0; }" % (cls, fn, args, const))
            elif ret == "QSize":
                body.append("QSize %s::%s(%s)%s { return QSize(); }" % (cls, fn, args, const))
            else:
                body.append("%s %s::%s(%s)%s { return %s(); }" % (ret, cls, fn, args, const, ret))
        open(os.path.join(OUT, cls + ".cpp"), "w").write("\n".join(body) + "\n")
    print("generated %d cpp stubs" % len(names))


if __name__ == "__main__":
    main()
    if "--cpp" in sys.argv:
        gen_cpp()
