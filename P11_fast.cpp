#include <bits/stdc++.h>
using namespace std;

// Optimized solution: single-pass tokenization on the full input buffer.
// We only track indices for start/destination; no extra tree storage needed.
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Slurp all input at once for fast parsing.
    string data((istreambuf_iterator<char>(cin)), istreambuf_iterator<char>());
    if (data.empty()) return 0;

    const char* p = data.data();
    const char* end = p + data.size();

    auto nextToken = [&]() -> string_view {
        while (p < end && isspace(*p)) ++p;
        const char* start = p;
        while (p < end && !isspace(*p)) ++p;
        return string_view(start, p - start);
    };

    auto toInt = [](string_view sv) -> int {
        int val = 0;
        for (char c : sv) val = val * 10 + (c - '0');
        return val;
    };

    string_view t1 = nextToken();
    string_view t2 = nextToken();
    if (t1.empty() || t2.empty()) return 0;
    int start_val = toInt(t1);
    int dest_val = toInt(t2);

    int start_idx = -1, dest_idx = -1;
    int idx = 0;

    for (string_view tok = nextToken(); !tok.empty(); tok = nextToken()) {
        if (tok != "null") {
            int v = toInt(tok);
            if (v == start_val) start_idx = idx;
            if (v == dest_val) dest_idx = idx;
        }
        ++idx;
    }

    if (start_idx == -1 || dest_idx == -1) return 0;

    string up_moves;
    string down_moves;
    up_moves.reserve(32);
    down_moves.reserve(32);

    // Walk indices up to LCA; record directions on the fly.
    while (start_idx != dest_idx) {
        if (start_idx > dest_idx) {
            up_moves.push_back('U');
            start_idx = (start_idx - 1) >> 1;
        } else {
            down_moves.push_back((dest_idx & 1) ? 'L' : 'R');  // odd index => left child
            dest_idx = (dest_idx - 1) >> 1;
        }
    }

    // Emit result: up moves, then reversed down moves.
    cout << up_moves;
    for (auto it = down_moves.rbegin(); it != down_moves.rend(); ++it) cout << *it;
    cout << '\n';
    return 0;
}
