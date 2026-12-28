#!/bin/bash
# Step 1 of the game data: GBADoom's own converter (a Qt program) turns the shareware doom1.wad into engine-ready lumps.
# Runs in a Docker container. Result: ~/.cache/ehuconnect/doom/{doom1.wad,doom1gba.wad}. Step 2 is wad.py.
set -eo pipefail
COMMIT=7763f5f9adf18f83a59093bc1ab786fe2c36591f
C=~/.cache/ehuconnect/doom
mkdir -p "$C"
[ -d "$C/GBADoom" ] || { git clone -q https://github.com/doomhack/GBADoom "$C/GBADoom.tmp"; mv "$C/GBADoom.tmp" "$C/GBADoom"; }
git -C "$C/GBADoom" checkout -q $COMMIT
cp "$C/GBADoom/GbaWadUtil/doom1.wad" "$C/doom1.wad"
echo "5b2e249b9c5133ec987b3ea77596381dc0d6bc1d  $C/doom1.wad" | sha1sum -c -      # shareware 1.9
cat > "$C/inside.sh" <<'IN'
set -eo pipefail
export DEBIAN_FRONTEND=noninteractive QT_QPA_PLATFORM=offscreen LC_ALL=C.UTF-8
apt-get update -qq
apt-get install -y -qq --no-install-recommends qt6-base-dev qt6-base-dev-tools qt6-svg-dev qmake6 g++ make libgl-dev >/dev/null 2>&1
mkdir -p /w/b
cp -r /src/tools /src/include /src/source /w/
cd /w/b
qmake6 /w/tools/GbaWadUtil/GbaWadUtil.pro
make -j"$JOBS" > /out/make.log 2>&1 || { tail -20 /out/make.log; exit 1; }
B=$(find /w -name GbaWadUtil -type f -perm -u+x | head -1)
cp -r /src/GbaWadUtil/data "$(dirname "$B")/"      # gbadoom.wad, which it merges into every WAD
"$B" -in /out/doom1.wad -out /out/doom1gba.wad
chown "$HOST" /out/doom1gba.wad /out/make.log
IN
docker run --rm --cpus="${JOBS:-3}" --memory=1500m -e JOBS="${JOBS:-3}" -e HOST="$(id -u):$(id -g)" \
  -v "$C/GBADoom:/src:ro" -v "$C:/out" debian:trixie bash /out/inside.sh
ls -l "$C/doom1gba.wad"
