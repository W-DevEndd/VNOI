#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int k, n;
    cin >> k >> n;
    // cout << k << ' ' << n << '\n';

    vector<vector<int>> v(k, vector<int>(n));
    vector<vector<int>> dp(k + 1, vector<int>(n + 1, 0));

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n;j++) {
            cin >> v[i][j];
            // cout << v[i][j] << ' ';
        }
        // cout << '\n';
    }

    for (int i = k - 1; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            dp[i][j] = max(v[i][j] + dp[i + 1][j + 1], dp[i][j + 1]);
        }
    }

    // for (auto i : dp) {
    //    for (int j : i) cout << j << ' ';
    //    cout << '\n';
    // }

    cout << dp[0][0] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/45.inp", "r", stdin);

    solve();

    return 0;
}
