#!/bin/sh
fail=0
for f in tests/sugar/*.c; do
  b=$(basename "$f" .c)
  got=$(./minic "$f"; echo $?)
  want=$(cat tests/expected/$b.txt)
  [ "$got" = "$want" ] && echo "PASS $b" || { echo "FAIL $b (got $got, want $want)"; fail=1; }
done
exit $fail
