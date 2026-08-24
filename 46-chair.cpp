#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

void solve() {
    int k, n;
    cin >> k >> n;
    cout << k << ' ' << n << '\n';

    vector<int> a(k);
    vector<int> b(n);
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, INT_MAX));
    for (int i = 0; i <= k; i++) dp[n][i] = 0;

    for (int i = 0; i < k; i++) {
        cin >> a[i];
        cout << a[i] << ' ';
    }
    cout << '\n';
    for (int i = 0; i < n; i++) {
        cin >> b[i];
        cout << b[i] << ' ';
    }
    cout << '\n';

    for (int i = n - 1; i >= 0; i--) {
        for (int j = k - 1; j >= 0; j--) {
            int d = abs(a[j] - b[i]);
            dp[i][j] = min(
                dp[i + 1][j + 1] + d,
                dp[i][j + 1]
            );
        }
        dp[i][k] = 0;
    }

    for (auto i : dp) {
        for (int j : i) cout << j << ' ';
        cout << '\n';
    }
    cout << dp[0][0] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/46.inp", "r", stdin);

    solve();

    return 0;
}
