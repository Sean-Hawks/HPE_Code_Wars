import math

t = int(input())
d = {}
for _ in range(t):
    n, m = list(input().split(", "))
    d[n] = int(m)

total = 0
even = []
max = 0
maxname = ""
l = 0
for k, v in d.items():
    l += 1
    total += v
    if v % 2 == 0:
        even.append(k)
    if v > max:
        maxname = k
        max = v

print("TAIWAN BAND DATA ANALYSIS REPORT")
print("============================")
print("Total Number of Members:", total)
print("----------------------------")
print("List of Even-Member Bands:")
for i in even:
    print("-", i)
print("----------------------------")
print("Largest Band:", maxname + ",", "with", max, "members")
print("----------------------------")
print("Average Number of Members:", float(total / l, 1))
print("============================")
