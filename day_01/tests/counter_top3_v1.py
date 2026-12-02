#! /usr/bin/env python3
# fname: counter_v1.py
# 20261202 v1
# last: 20261202
# ---

from collections import Counter

list = [999, 888, 777, 888, 666, 666, 777, 555, 555, 777, 888, 333, 222, 888, 666, 777, 444, 555, 111, 666, 777, 777, 888, 111]
counts = Counter(list)

print(counts)
print("---")

top_three_dict = dict(counts.most_common(3))

# test
print(top_three_dict)

top_three_list = []
for top in top_three_dict:
	top_three_list.append(int(top))

print(f"list of elements: {top_three_list}")
print(f"sum of elements: {sum(top_three_list)}")

