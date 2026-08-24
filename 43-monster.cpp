#include <fstream>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    ifstream f("./files/43.inp");

    f >> n >> m;
    // cout << n << ' ' << m << '\n';

    vector<int> h(n);
    vector<int> t(n);

    for (int i = 0 ; i < n; i++) {
        f >> h[i];
        // cout << h[i] <<  ' ';
    }
    // cout << '\n';
    for (int i = 0 ; i < n; i++) {
        f >> t[i];
        // cout << t[i] <<  ' ';
    }
    // cout << '\n';
    f.close();

    vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
    dp[0][0] = 0;

    for (int i = 0; i < n; i++) {
        int hi = h[i];
        int ti = t[i];

        for (int j = m; j >= ti; j--) {
            if (dp[j][i] >= hi) dp[j][i + 1] = max(dp[j][i], dp[j][i + 1]);
            if (j >= ti && dp[j - ti][i] != -1) {
                dp[j][i + 1] = max(dp[j][i + 1], dp[j - ti][i] + hi);
            }
        }
    }

    // for (auto i : dp) {
    //     for (int j : i) {
    //         cout << j <<  ' ';
    //     }
    //     cout <<  '\n';
    // }

    for (int i = 0; i <= n; i++) {
        if (dp[i][n] != -1) {
            cout << i << '\n';
            return;
        }
    }
    cout << -1 << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
