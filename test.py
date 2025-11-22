start, end = input().split()
l = list(input().split())

start_index = l.index(start)
end_index = l.index(end)

up_times = 0
ans = ""

while start_index != end_index:
    # print(start_index, end_index)
    if start_index > end_index:
        up_times += 1
        start_index = (start_index - 1) // 2
    else:
        if end_index % 2:
            ans = "L" + ans
        else:
            ans = "R" + ans

        end_index = (end_index - 1) // 2

print("U" * up_times + ans)
