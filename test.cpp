#include <iostream>
#include <vector>
using namespace std;

vector<int> dp(100005, 0);

int f(int n) {
    if (dp[n] != 0) {
        return dp[n];
    }
    return dp[n] = f(n - 1) + f(n - 2);
}

int main() {
    int n;
    cin >> n;
    dp[1] = 1;
    dp[2] = 1;

    cout << f(n);
}
