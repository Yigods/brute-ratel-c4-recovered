#!/bin/sh
# Runs inside a Debian + Qt5 container (see build.sh).
#
#   sh build_in_container.sh check   # compile-check everything (needs the Qt5
#                                    # headers in /qtsrc/qt5, e.g. the aarch64
#                                    # qtbase5-dev headers extracted from the debs)
#   sh build_in_container.sh full    # moc + link a real binary against the
#                                    # system Qt5 (qtbase5-dev, qtbase5-dev-tools,
#                                    # libqt5websockets5-dev, g++)
set -e
MODE=${1:-check}
HERE=/qt
cd "$HERE"
rm -rf build && mkdir -p build
if [ "$MODE" = full ]; then
    QTINC=/usr/include/aarch64-linux-gnu/qt5
    MOC=/usr/lib/qt5/bin/moc
else
    QTINC=/qtsrc/qt5
    MOC=${MOC:-/ql/qt5tools/bin/moc}
fi
CXXFLAGS="-std=c++17 -fPIC -O0 -w -I$QTINC -I$QTINC/QtCore -I$QTINC/QtGui -I$QTINC/QtWidgets -I$QTINC/QtWebSockets -I$QTINC/QtNetwork -I/qt -I/qt/src -I/qt/apistub"

# 1. meta-object code for every Q_OBJECT class + the hand-written windows
for h in src/Commander.h src/api.h $(for c in $(cat classes.list); do echo $c.h; done); do
    name=$(basename "$h" .h)
    "$MOC" -o "build/moc_$name.cpp" "/qt/$h"
done
echo "moc ok: $(ls build/moc_*.cpp | wc -l) files"

# 2. compile every translation unit
SRCS="src/main.cpp src/Commander.cpp src/api.cpp src/qrc_br_resources.cpp BadgerStyles.cpp $(ls build/moc_*.cpp) $(for c in $(cat classes.list); do echo $c.cpp; done)"
if [ "$MODE" = full ]; then
    g++ $CXXFLAGS $SRCS -o "$HERE/commander" -lQt5Widgets -lQt5WebSockets -lQt5Network -lQt5Gui -lQt5Core
    echo "BUILD_OK $HERE/commander"
else
    fail=0
    for f in $SRCS; do
        g++ $CXXFLAGS -fsyntax-only "$f" 2>/tmp/err.txt || { echo "FAIL $f"; head -8 /tmp/err.txt; fail=1; }
    done
    [ $fail -eq 0 ] && echo "QT_ALL_COMPILE_OK ($(cat classes.list | wc -l) classes + main)"
    exit $fail
fi
