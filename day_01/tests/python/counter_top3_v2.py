#! /usr/bin/env python3
# fname: counter_v2.py
# 20261202 v1
# last: 20261202
# ---

from collections import Counter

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

top_three_dict = dict(counts.most_common(3))

# test
# print(top_three_dict)
# wait = input("[?] press <enter> to continue")

top_three_list = []
for top in top_three_dict:
	top_three_list.append(int(top))

print(f"[i] list of top 3 elements: {top_three_list}")
print(f"[i] sum of top 3 elements: {sum(top_three_list)}")

