
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

void solve() {
    int n, s = 0, res = -1e9;
    cin >> n;
    // cout << n << '\n';

    // cout << '\n';
    vector<int> valid = { 0, 1, 2, 4, 8, 5, 10, 9 };
    vector<vector<int>> a(4, vector<int>(n, 0));
    vector<vector<int>> dp(n + 1, vector<int>(16, -1e9));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            // cout << a[i][j] << ' ';
        }
        // cout << '\n';
    }

    // cout << '\n';
    // for (int i : valid) {
    //     for (int j = 1; j <= 4; j++)
    //         cout << ((i >> 4 - j) & 1) << ' ';
    //     cout << '\n';
    // }

    // cout << '\n';
    for (int i = 1; i <= n; i++) {
        for (int j : valid) {
            int curr_value = 0;
            for (int l = 1; l <= 4; l++) {
                curr_value += (a[l - 1][i - 1] * ((j >> (4 - l)) & 1));
            }
            dp[i][j] = curr_value;

            for (int k : valid) {
                if (j & k) continue;
                dp[i][j] = max(dp[i][j], dp[i - 1][k] + curr_value);
            }

            res = max(res, dp[i][j]);
        }
    }

    // for (auto i : dp) {
    //     for (int j : i) cout << j << ' ';
    //    cout << '\n';
    // }

    cout << res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/51.inp", "r", stdin);

    solve();

    return 0;
}
