#!/bin/bash
# Builds a C compiler for the GID's V850E processor (binutils 2.42 + gcc 13.3, C only, no libgcc) in a Docker container.
# Result: ~/.cache/ehuconnect/v850-elf/bin/v850-elf-gcc, statically linked, so it runs on the host. Needs docker and ~4 GB of disk.
set -e
C=~/.cache/ehuconnect
mkdir -p "$C/v850-elf" "$C/v850-build"
cat > "$C/v850-build/inside.sh" <<'IN'
set -ex
export DEBIAN_FRONTEND=noninteractive
apt-get update -qq
apt-get install -y -qq g++ make bison flex texinfo xz-utils bzip2 curl ca-certificates file >/dev/null
cd /build
G=https://ftp.gnu.org/gnu
[ -d binutils-2.42 ] || curl -fsSL $G/binutils/binutils-2.42.tar.xz | tar xJ --no-same-owner &
[ -d gcc-13.3.0 ] || curl -fsSL $G/gcc/gcc-13.3.0/gcc-13.3.0.tar.xz | tar xJ --no-same-owner &
wait
(cd gcc-13.3.0 && ./contrib/download_prerequisites)
rm -rf bb bg; mkdir bb bg
(cd bb && ../binutils-2.42/configure --target=v850-elf --prefix=/opt/v850-elf --disable-nls --disable-werror --disable-gdb \
  --disable-gprofng LDFLAGS=-static && make -j"$JOBS" && make install-strip) > binutils.log 2>&1
export PATH=/opt/v850-elf/bin:$PATH
(cd bg && ../gcc-13.3.0/configure --target=v850-elf --prefix=/opt/v850-elf --enable-languages=c --without-headers --with-newlib \
  --disable-multilib --disable-nls --disable-shared --disable-threads --disable-libssp --disable-libquadmath --disable-libgomp \
  --disable-libatomic --disable-bootstrap --with-cpu=v850e LDFLAGS=-static && make -j"$JOBS" all-gcc && make install-strip-gcc) > gcc.log 2>&1
chown -R "$HOST_UID:$HOST_GID" /opt/v850-elf /build
echo TOOLCHAIN_OK
IN
# HOST_UID, not U: libiberty's configure uses $U itself
docker run --rm --cpus="${JOBS:-5}" --memory=3500m -e JOBS="${JOBS:-5}" -e HOST_UID="$(id -u)" -e HOST_GID="$(id -g)" \
  -v "$C/v850-build:/build" -v "$C/v850-elf:/opt/v850-elf" debian:bookworm bash /build/inside.sh > "$C/v850-build/out.log" 2>&1 \
  || { tail -5 "$C/v850-build/out.log"; exit 1; }
"$C/v850-elf/bin/v850-elf-gcc" --version | head -1
