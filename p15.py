map = eval(input())

lk = int(input())
p = int(input())

dp = {}

from sys import setrecursionlimit

setrecursionlimit(1000000000)

nl = len(map)
ml = len(map[0])


def f(n, m, k):
    if k >= lk:
        return float("-inf")
    if n == 0 and m == 0:
        return map[n][m]
    print()
    if n in dp and m in dp[n]:
        return dp[n][m]

    if n not in dp:
        dp[n] = {}
    dp[n][m] = (
        max(
            (f(n - 1, m, k + 1) if n > 0 else -100),
            (f(n + 1, m, k + 1) if n + 1 < nl else -200),
            (f(n, m + 1, k + 1) if m + 1 < ml else -300),
            (f(n, m - 1, k + 1) if m > 0 else -400),
        )
        + map[n][m]
        if map[n][m] != "P"
        else p
    )
    return dp[n][m]


ans = f(len(map) - 1, len(map[0]) - 1, 0)
print(dp)
print(ans * -1)
