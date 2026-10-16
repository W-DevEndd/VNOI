#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    string a, b;
    int k = 0;
    if (!(cin >> a >> b >> k)) return;
    // cout << a << ' ' <<  b <<  ' ' << k << '\n';

    int n = a.length();
    int m = b.length();
    // cout << n << ' ' << m << '\n';

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) dp[i][0] = i * k;
    for (int j = 1; j <= m; j++) dp[0][j] = j * k;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cost = abs((int)a[i - 1] - (int)b[j - 1]);
            dp[i][j] = min({
                dp[i - 1][j - 1] + cost,
                dp[i - 1][j] + k,
                dp[i][j - 1] + k,
            });
        }
    }

    // for (auto bar : dp) {
    //     for (int foo : bar) cout << foo << ' ';
    //     cout << '\n';
    // }

    cout << dp[n][m] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/60.inp", "r", stdin);

    solve();

    return 0;
}

