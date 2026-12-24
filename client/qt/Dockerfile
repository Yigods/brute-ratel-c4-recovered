# Toolchain for the reconstructed commander (Qt5) build.
#   docker build -t brc4qt-build .
#   ./build.sh full            # (or: docker run --rm -v $PWD:/qt brc4qt-build sh /qt/build_in_container.sh full)
FROM debian:bookworm-slim
RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends \
      g++ qtbase5-dev qtbase5-dev-tools libqt5websockets5-dev && rm -rf /var/lib/apt/lists/*
