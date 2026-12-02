#! /usr/bin/env python3
# fname: d01_p02_product_of_lowest3.py
# (from: counter_lowest3_v4.py)
# 20261202
# last: 20261202
# ---

from collections import Counter
import math

# === GLOBALS ===
num = 3

# === MAIN ===
input_list = []
with open('input_day_01.txt') as f:
	for line in f:
		input_list.append(int(line))

counts = Counter(input_list)
lowest3_dict = dict(counts.most_common()[:-num - 1: -1])

lowest3_list = []
for lowest in lowest3_dict:
	lowest3_list.append(int(lowest))

product_of_lowest3_elements = math.prod(lowest3_list)
print(f"[i] list of lowest 3 elements:    {lowest3_list}")
print(f"[i] product of lowest 3 elements: {product_of_lowest3_elements}")

print("")

