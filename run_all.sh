#!/usr/bin/env bash
# Compiles every program, runs it on its input.txt and compares with output.txt.
# (Program 11 prints memory addresses, which change every run, so they are masked.)
set -eu
cd "$(dirname "$0")"
pass=0
fail=0
for src in */*/main.c; do
    dir=$(dirname "$src"); name=$(basename "$dir")
    if ! gcc -Wall -Wextra -std=c11 -o "/tmp/$name" "$src"; then
        echo "COMPILE FAIL  $name"
        fail=$((fail+1))
        continue
    fi
    if ! "/tmp/$name" < "$dir/input.txt" > "/tmp/$name.raw" 2>&1; then
        echo "RUNTIME FAIL  $name"
        fail=$((fail+1))
        continue
    fi
    if [ "$name" = "11_employee_linear_probing" ]; then
        # %p is implementation-defined: normalize the complete address column and its padding.
        sed -E 's/\r$//; s/^([[:space:]]*[0-9]+[[:space:]]+)[^[:space:]]+[[:space:]]+/\1ADDR /' \
            "/tmp/$name.raw" > "/tmp/$name.out"
        sed -E 's/\r$//; s/^([[:space:]]*[0-9]+[[:space:]]+)[^[:space:]]+[[:space:]]+/\1ADDR /' \
            "$dir/output.txt" > "/tmp/$name.exp"
    else
        sed 's/\r$//' "/tmp/$name.raw" > "/tmp/$name.out"
        sed 's/\r$//' "$dir/output.txt" > "/tmp/$name.exp"
    fi
    if diff -q "/tmp/$name.out" "/tmp/$name.exp" > /dev/null; then echo "PASS          $name"; pass=$((pass+1))
    else echo "OUTPUT DIFF   $name"; fail=$((fail+1)); fi
done
echo "----"; echo "$pass passed, $fail failed"
[ "$fail" -eq 0 ]
