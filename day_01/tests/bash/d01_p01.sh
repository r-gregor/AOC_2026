#! /usr/bin/env bash
# fname: d01_p01.sh
# descpt: AOC dayd 01 -- part 01 in bash
# from Advent of Code IN BASH 2026 day 1 (YSAP)
# https://www.youtube.com/watch?v=TZFB-sEw5ZI&list=PLAhkwtwAmZgU
# 20261211 v1
# last: 20261211
# ---

map=()

while read -r id; do
	((map[id]++))
done
declare -p map

# Need to reverse it so it sorts by number (not using external sort app)
rev=()
for id in "${!map[@]}"; do
	count="${map[id]}"
	rev[count]="$id"
done

last=( "${rev[@]: -3}" )
values=( "${last[@]}" )

num1="${values[0]}"
num2="${values[1]}"
num3="${values[2]}"

product=$(( num1 * num2 * num3 ))

declare -p values
declare -p product


