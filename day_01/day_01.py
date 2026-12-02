#! /usr/bin/env python3

lines=()
fname="input_day_01.txt"

with open(fname) as file:
	lines = [line.rstrip() for line in file]

for line in lines:
	print(f"line: {line}")

