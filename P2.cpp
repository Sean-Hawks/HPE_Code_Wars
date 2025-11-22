#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1000005;
const int MAXN = 1000000;

int main() {
    cin.tie(0);
    ios_base::sync_with_stdio(false);
    int n;

    queue<int> que;
    map<int, bool> mp;
    while (cin >> n) {
        if (mp[n] == 0) {
            que.push(n);
            mp[n] = 1;
        }
    }

    while (!que.empty()) {
        cout << que.front() << " ";
        que.pop();
    }

    return 0;
}
