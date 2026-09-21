#include <algorithm>
#include <cstdio>
#include <ios>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    // cout << n << ' ' << m << '\n';

    vector<int> w(n), v(n);

    for (int i = 0; i < n; i++) {
        cin >> w[i] >> v[i];
        // cout << w[i] << ' ' << v[i] << '\n';
    }

    vector<vector<int>> dp (n + 1, vector<int>(m + 1, -1));
    for (int i = 0; i <= n; i++) dp[i][0] = 0;
    for (int i = 0; i <= m; i++) dp[0][i] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int wi = w[i -1];
            int vi = v[i - 1];

            if (j < wi) dp[i][j] = dp[i - 1][j];
            else dp[i][j] = max(
                dp[i - 1][j],
                dp[i - 1][j - wi] + vi
            );
        }
    }

    // for (auto foo : dp) {
    //     for (int bar : foo) cout << bar << ' ';
    //     cout << '\n';
    // }

    cout << dp[n][m] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./caitui.inp", "r", stdin);
    freopen("./caitui.out", "w", stdout);

    solve();

    return 0;
}
