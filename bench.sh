#!/bin/bash
mkdir -p /tmp/bench
for N in 100 500; do
  for i in $(seq 1 30); do
    [ -f /tmp/bench/${N}_$i ] || shuf -i 1-5000 -n $N | tr '\n' ' ' > /tmp/bench/${N}_$i
  done
  tot=0; max=0
  for i in $(seq 1 30); do
    ARG=$(cat /tmp/bench/${N}_$i)
    ./push_swap --medium $ARG > ops.txt
    c=$(wc -l < ops.txt)
    [ "$(./fedora_checker $ARG < ops.txt)" != "OK" ] && echo "FAIL"
    tot=$((tot + c)); [ $c -gt $max ] && max=$c
  done
  echo "N=$N avg=$((tot / 30)) max=$max"
done
