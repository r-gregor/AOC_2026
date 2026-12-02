#! /usr/bin/env python3
# fname: counter_lowest3_v4.py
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
print(counts)

#lowest3_dict = dict(counts.most_common(3))
lowest3_dict = dict(counts.most_common()[:-3-1:-1])

# test
print(lowest3_dict)
wait = input("[?] press <enter> to continue")

lowest3_list = []
for lowest in lowest3_dict:
	lowest3_list.append(int(lowest))

product_of_lowest3_elements = math.prod(lowest3_list)
# test
# print(product_of_lowest3_elements)
# wait = input("[?] press <enter> to continue")

print(f"[i] list of lowest 3 elements:    {lowest3_list}")
print(f"[i] product of lowest 3 elements: {product_of_lowest3_elements}")

print("")

