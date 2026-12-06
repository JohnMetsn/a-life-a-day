#!/bin/sh
# Frozen-frame screenshots: tools/shots.sh AGE T_MS NAME [STORY] [MINUTE]  -> screenshots/{emery,gabbro}_NAME.png
cd "$(dirname "$0")/.." || exit 1
P=../../tools/pebble-local
LIFE_AGE=$1 LIFE_T=$2 LIFE_STORY=$4 LIFE_MIN=$5 $P build > build/shots.log 2>&1 || { echo build failed; exit 1; }
for pl in emery gabbro; do
  $P install --emulator $pl >/dev/null 2>&1
  sleep 2
  $P screenshot --no-open --emulator $pl screenshots/${pl}_$3.png >/dev/null 2>&1
done
echo "shots $3 done"
