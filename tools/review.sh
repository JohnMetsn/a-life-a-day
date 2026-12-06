#!/bin/sh
# Builds the review watchapp "Life Review" -> build/life-review.pbw.
# Same code as the face, built with LIFE_REVIEW=1: Down = next story, Up = previous, Select = replay;
# the clock shows the story number and the date panel its name. Own UUID, so the face stays installed.
# Usage: sh tools/review.sh [first scene number]. Install: ../../tools/pebble-local install --cloudpebble build/life-review.pbw
cd "$(dirname "$0")/.." || exit 1
P=../../tools/pebble-local
cp package.json build/package.face.json || exit 1
python3 - <<'EOF'
import json
p = json.load(open('package.json'))
p['name'] = 'life-review'
p['pebble']['displayName'] = 'Life Review'
p['pebble']['uuid'] = '3533a0e1-a41f-4429-9b07-7e6e1b90b6e9'
p['pebble']['watchapp'] = {'watchface': False}
p['pebble'].pop('configPage', None)
json.dump(p, open('package.json', 'w'), indent=2)
EOF
rm -f build/*.pbw; LIFE_REVIEW=1 LIFE_REVIEW_START=${1:-1} $P build > build/review.log 2>&1; rc=$?
cp build/package.face.json package.json
[ $rc -eq 0 ] || { echo "review build failed (build/review.log)"; exit 1; }
mv "$(ls -t build/*.pbw | head -1)" build/life-review.tmp && mv build/life-review.tmp build/life-review.pbw
grep -iE "warning: " build/review.log | grep -v RWX
echo "build/life-review.pbw ready"
