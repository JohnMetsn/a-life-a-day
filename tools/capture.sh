#!/bin/sh
# Frame-by-frame capture of whole stories on both emulators (raw palette, no watch frame), for store and Reddit media.
#   sh tools/capture.sh NAME STORY AGE MINUTE [STEP]  -> capture/<platform>/NAME/fNNN.png
# The LIFE_CAPTURE build reads its story frame from the watch clock (10:00:00 + 4 s per frame); STEP = story units per
# frame (default 100; FILL=1 keeps the frames already there and grabs only the missing ones -> 60 frames for the 6000-unit story). MINUTE fixes the time of day and with it Leo's season.
cd "$(dirname "$0")/.." || exit 1
P=../../tools/pebble-local
NAME=$1; STEP=${5:-100}; N=$((6000 / STEP))
LIFE_CAPTURE=$STEP LIFE_STORY=$2 LIFE_AGE=$3 LIFE_MIN=$4 $P build > build/capture.log 2>&1 || { echo "build failed $NAME"; exit 1; }
grab() {
  PL=$1; D=capture/$PL/$NAME; [ -n "$FILL" ] || rm -rf "$D"; mkdir -p "$D"
  $P install --emulator $PL >/dev/null 2>&1 || $P install --emulator $PL >/dev/null 2>&1
  sleep 3
  k=0
  while [ $k -lt $N ]; do
    out=$(printf '%s/f%03d.png' $D $k)
    if [ -n "$FILL" ] && [ -s "$out" ]; then k=$((k + 1)); continue; fi
    s=$((k * 4 + 1))
    $P emu-set-time --emulator $PL "$(printf '10:%02d:%02d' $((s / 60)) $((s % 60)))" >/dev/null 2>&1
    sleep 0.6
    $P screenshot --no-open --no-correction --emulator $PL "$out" >/dev/null 2>&1
    [ -s "$out" ] || continue  # a missed screenshot is retried
    k=$((k + 1))
  done
}
grab emery & grab gabbro & wait
echo "capture $NAME $(ls capture/emery/$NAME | wc -l) $(ls capture/gabbro/$NAME | wc -l)"
