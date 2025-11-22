a = int(input())

citys = [0] * a

s = eval(input())

for m in s:
    for i in range(m[0], m[1] + 1):
        citys[i] += m[3]
        citys[i] = max(citys[i], 0)
print(max(citys))
