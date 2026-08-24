#include <climits>
#include <cstdlib>
#include <iostream>
#include <set>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    // cout << n << ' ' << k << '\n';

    vector<int> h(n);
    vector<int> s(k);
    vector<vector<int>> dp(k + 1, vector<int>(n + 1));
    set<int> igh;

    for (int i = 0; i < n; i++) {
        cin >> h[i];
        // cout << h[i] << ' ';
    }
    // cout << '\n';
    for (int i = 0; i < k; i++) {
        cin >> s[i];
        dp[i][n] = INT_MAX;
        // cout << s[i] << ' ';
    }
    // cout << '\n';

    for (int i = k - 1; i >= 0; i--) {
        int ch = -1;
        for (int j = n - 1; j >= 0; j--) {
            if (igh.find(j) != igh.end()) dp[i][j] = dp[i][j + 1];
            else dp[i][j] = min(abs(s[i] - h[j]) + dp[i + 1][0], dp[i][j + 1]);
            if (dp[i][j] != dp[i][j + 1]) ch = j;
        }
        igh.insert(ch);
    }

    // for (auto i : dp) {
    //     for (int j : i) {
    //         cout << j << ' ';
    //     }
    //     cout << '\n';
    // }

    // for (int i : igh) cout << i << ' ';
    // cout << '\n';
    cout << dp[0][0] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./shoes.inp", "r", stdin);
    freopen("./shoes.out", "w", stdout);

    solve();

    return 0;
}
