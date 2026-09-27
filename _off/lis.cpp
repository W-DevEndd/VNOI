#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    // cout << n << '\n';

    vector<int> l(n);
    vector<int> dp(n, 1);
    int res = 0;

    for (int i = 0; i < n; i++) {
        cin >> l[i];
        // cout << l[i] << ' ';
    }
    // cout << '\n';

    for (int i = 1; i < n; i++) {
        if (l[i] < l[i - 1]) continue;
        dp[i] = dp[i - 1] + 1;
        res = max(res, dp[i]);
    }

    // for (int i = 0; i < n; i++) cout << dp[i] << ' ';
    // cout << '\n';

    cout << res << '\n';
}

int main() {
    freopen("./lis.inp", "r", stdin);
    freopen("./lis.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}
