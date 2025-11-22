s = list(input())
d = []
last = -1
for i in s:
    if i != last:
        last = i
        d.append([i, 1])
    else:
        d[-1][1] += 1

for k, v in d:
    if v == 1:
        print(str(k), end="")
    else:
        print(str(k) + str(v), end="")
print()
