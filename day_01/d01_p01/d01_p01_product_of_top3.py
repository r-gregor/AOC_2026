#! /usr/bin/env python3
# fname: day_01_product_of_top3.py
# (from:  counter_v4.py)
# 20261202 v4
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
top3_dict = dict(counts.most_common(num))

top3_list = []
for top in top3_dict:
	top3_list.append(int(top))

product_of_top3_elements = math.prod(top3_list)
print(f"[i] list of top 3 elements:    {top3_list}")
print(f"[i] product of top 3 elements: {product_of_top3_elements}")

print("")

