#include <cstdio>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, w;
    cin >> n >> w;
    // cout << n << ' ' << w << '\n';

    vector<int> a(n);
    vector<int> b(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        // cout << a[i] << ' ' << b[i] << '\n';
    }

    vector<int> dp(w + 1, 0);

    for (int i = 0; i < n; i++) {
        for (int j = a[i]; j <= w; j++) {
            dp[j] = max(dp[j], dp[j - a[i]] + b[i]);
        }
    }
    
    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';

    cout << dp[w] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/62.inp", "r", stdin);

    solve();

    return 0;
}
