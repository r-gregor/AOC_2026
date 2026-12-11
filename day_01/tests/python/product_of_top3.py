#! /usr/bin/env python3
# fname: product_of_top3.py
# (from:  counter_v4.py)
# 20261202 v4
# last: 20261202
# ---

from collections import Counter
import math

#v2
input_list = []
with open('input_day_01.txt') as f:
	for line in f:
		input_list.append(int(line))

# test
# print(input_list)

counts = Counter(input_list)

#test
# print(counts)

top3_dict = dict(counts.most_common(3))

# test
# print(top3_dict)
# wait = input("[?] press <enter> to continue")

top3_list = []
for top in top3_dict:
	top3_list.append(int(top))

product_of_top3_elements = math.prod(top3_list)
# test
# print(product_of_top3_elements)
# wait = input("[?] press <enter> to continue")

print(f"[i] list of top 3 elements:    {top3_list}")
print(f"[i] product of top 3 elements: {product_of_top3_elements}")

print("")

