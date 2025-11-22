#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string start, end;
    if (!(cin >> start >> end)) return 0;

    vector<string> nodes;
    string token;
    while (cin >> token) nodes.push_back(token);

    auto findIndex = [&](const string& value) -> int {
        for (int i = 0; i < static_cast<int>(nodes.size()); ++i) {
            if (nodes[i] == value) return i;
        }
        return -1;
    };

    int start_index = findIndex(start);
    int end_index = findIndex(end);
    if (start_index == -1 || end_index == -1) return 0;

    int up_times = 0;
    string ans;

    while (start_index != end_index) {
        if (start_index > end_index) {
            ++up_times;
            start_index = (start_index - 1) / 2;
        } else {
            if (end_index % 2) {
                ans.insert(ans.begin(), 'L');
            } else {
                ans.insert(ans.begin(), 'R');
            }
            end_index = (end_index - 1) / 2;
        }
    }

    cout << string(up_times, 'U') + ans << '\n';
    return 0;
}
