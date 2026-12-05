#!/bin/bash
fail=0
for S in "" --simple --medium --complex --adaptive; do
  for N in 1 2 3 4 5 6 7 10 50 100 500; do
    max=0
    for i in 1 2 3 4 5; do
      ARG=$(shuf -i 1-5000 -n $N | tr '\n' ' ')
      ./push_swap $S $ARG > ops.txt 2>/dev/null
      R=$(./fedora_checker $ARG < ops.txt)
      c=$(wc -l < ops.txt)
      [ $c -gt $max ] && max=$c
      if [ "$R" != "OK" ]; then echo "FAIL [$S] N=$N: $ARG"; fail=1; fi
    done
    echo "[$S] N=$N max_ops=$max"
  done
done
for ARG in "1 2 3 4 5 6" "6 5 4 3 2 1" "-3 5 -1 0 2" "2147483647 -2147483648 0"; do
  for S in "" --simple --medium --complex --adaptive; do
    ./push_swap $S $ARG > ops.txt
    R=$(./fedora_checker $ARG < ops.txt)
    [ "$R" != "OK" ] && echo "FAIL [$S]: $ARG" && fail=1
  done
done
[ $fail -eq 0 ] && echo "ALL OK" || echo "SOME FAILED"
