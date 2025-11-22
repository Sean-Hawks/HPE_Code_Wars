s1 = input()
text, target = s1[2:-2].split("', '")

minl = float("inf")
lastend = -1
lt = len(target)
ind = 0
t = 0
for i in text:
    if i == target[ind]:
        ind += 1
        if ind == lt:
            dis = t - lt - lastend
            if dis < minl and lastend != -1:
                minl = dis
            ind = 0
            lastend = t
    else:
        ind = 0
    t += 1
print(minl)
