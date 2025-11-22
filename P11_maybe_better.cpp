#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int start, dest;
    if (!(cin >> start >> dest)) return 0;

    int start_idx = -1, dest_idx = -1;
    string token;
    int idx = 0;
    while (cin >> token) {
        if (token != "null") {
            int val = stoi(token);
            if (val == start) start_idx = idx;
            if (val == dest) dest_idx = idx;
        }
        idx++;
    }

    if (start_idx == -1 || dest_idx == -1) return 0;

    string upward;
    string downward;

    while (start_idx != dest_idx) {
        if (start_idx > dest_idx) {
            upward.push_back('U');
            start_idx = (start_idx - 1) / 2;
        } else {
            downward.push_back(dest_idx % 2 ? 'L' : 'R');  // odd index -> left child
            dest_idx = (dest_idx - 1) / 2;
        }
    }

    cout << upward;
    for (auto it = downward.rbegin(); it != downward.rend(); ++it) cout << *it;
    cout << '\n';
}
