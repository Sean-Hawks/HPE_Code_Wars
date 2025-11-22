#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    cin.tie(0);
    ios_base::sync_with_stdio(false);

    int start, dest;
    if (!(cin >> start >> dest)) return 0;

    vector<int> value;
    unordered_map<int, int> pos;  // node value -> index in heap-like array

    string token;
    int idx = 0;
    while (cin >> token) {
        if (token == "null") {
            value.push_back(-1);
        } else {
            int v = stoi(token);
            value.push_back(v);
            pos[v] = idx;
        }
        idx++;
    }

    if (!pos.count(start) || !pos.count(dest)) return 0;

    int start_index = pos[start];
    int dest_index = pos[dest];

    vector<int> parent(value.size());
    parent[0] = 0;
    for (int i = 1; i < (int)parent.size(); i++) {
        parent[i] = (i - 1) / 2;
    }

    auto pathToRoot = [&](int node) {
        vector<int> path;
        while (true) {
            path.push_back(node);
            if (node == 0) break;
            node = parent[node];
        }
        reverse(path.begin(), path.end());  // root -> node
        return path;
    };

    vector<int> path_start = pathToRoot(start_index);
    vector<int> path_dest = pathToRoot(dest_index);

    int i = 0;
    while (i < (int)path_start.size() && i < (int)path_dest.size() && path_start[i] == path_dest[i]) {
        i++;
    }

    string ans;
    int up_steps = path_start.size() - i;
    ans.append(up_steps, 'U');

    for (int j = i; j < (int)path_dest.size(); j++) {
        int par = path_dest[j - 1];
        int child = path_dest[j];
        if (child == par * 2 + 1) {
            ans.push_back('L');
        } else {
            ans.push_back('R');
        }
    }

    cout << ans << '\n';
    return 0;
}
