#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, res = 0;
    cin >> n;
    // cout << n << '\n';
    vector<int> r(n - 1);
    vector<int> dp(n + 1);

    for (int i = 0; i < n - 1; i++) {
        cin >> r[i];
        // cout << r[i] << ' ';
    }
    // cout << '\n';

    dp[2] = r[0];
    dp[3] = r[0] + r[1];

    for (int i = 4; i <= n; i++) {
        dp[i] = min(dp[i - 1], dp[i - 2]) + r[i - 2];
    }

    // for (int i :dp) cout << i << ' ';
    // cout << '\n';

    res = dp[n];
    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/48.inp", "r", stdin);

    solve();

    return 0;
}
