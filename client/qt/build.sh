#!/bin/sh
# Build the reconstructed Qt5 commander.
#
#   ./build.sh                 # compile-check all sources in a Debian container
#                              # (needs the Qt5 headers at /tmp/qtsrc/qt5; see
#                              #  below - they come from apt-get download of the
#                              #  qtbase5-dev / libqt5websockets5-dev debs)
#   ./build.sh full            # moc + compile + link a real commander binary in
#                              # a Debian container (installs g++ qtbase5-dev
#                              #  qtbase5-dev-tools libqt5websockets5-dev via apt;
#                              #  produces qt/commander for the container's arch)
#   ./build.sh local           # the same build on this machine (needs g++ and
#                              # the Qt5 dev packages installed)
#
# The Qt5 headers for the check-only path are extracted with:
#   mkdir -p /tmp/qtdeb /tmp/qtsrc && cd /tmp/qtdeb
#   docker run --rm -v /tmp/qtdeb:/d -w /d debian:bookworm-slim sh -c \
#     'apt-get update -qq && apt-get download qtbase5-dev libqt5websockets5-dev ...
#      for f in *.deb; do ar x $f; tar xf data.tar.xz; done'
#   cp -a usr/include/*/qt5 /tmp/qtsrc/qt5
set -e
HERE=$(cd "$(dirname "$0")" && pwd)
MODE=${1:-check}
if [ "$MODE" = local ]; then
    QTINC=/usr/include/aarch64-linux-gnu/qt5
    [ -d "$QTINC" ] || QTINC=/usr/include/x86_64-linux-gnu/qt5
    sh "$HERE/build_in_container.sh" full
    exit 0
fi
if [ "$MODE" = full ]; then
    if docker image inspect brc4qt-build >/dev/null 2>&1; then
        docker run --rm -v "$HERE":/qt -w /qt brc4qt-build sh /qt/build_in_container.sh full
        exit 0
    fi
    docker run --rm -v "$HERE":/qt -w /qt debian:bookworm-slim sh -c '
        set -e
        apt-get update -qq >/dev/null 2>&1
        DEBIAN_FRONTEND=noninteractive apt-get install -y -qq --no-install-recommends \
            g++ qtbase5-dev qtbase5-dev-tools libqt5websockets5-dev >/dev/null 2>&1
        sh /qt/build_in_container.sh full'
    exit 0
fi
docker run --rm -v "${QTSRC:-/tmp/qtsrc}":/qtsrc:ro -v "${QTLIBS:-/tmp/qtlibs}":/ql:ro \
    -v "$HERE":/qt debian:bookworm-slim \
    sh -c 'apt-get update -qq >/dev/null 2>&1; DEBIAN_FRONTEND=noninteractive apt-get install -y -qq --no-install-recommends g++ >/dev/null 2>&1; sh /qt/build_in_container.sh check'
