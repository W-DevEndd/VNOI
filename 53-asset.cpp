#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, res = 0;
    cin >> n;
    // cout << n << '\n';
    if (n <= 0) {
        cout << res << '\n';
        return;
    }

    vector<vector<int>> a(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            // cout << a[i][j] << ' ';
        }
        // cout << '\n';
    }

    int num_states = 1 << n;
    vector<int> dp(num_states, -1);
    dp[0] = 0;

    for (int mask = 0; mask < num_states; ++mask) {
        if (dp[mask] == -1) continue;
        int i = __builtin_popcount(mask);
        if (i == n) break;

        for (int j = 0; j < n; j++) {
            if (!((mask >> j) & 1)) {
                int next_mask = mask | (1 << j);
                dp[next_mask] = max(dp[next_mask], dp[mask] + a[i][j]);
            }
        }
    }

    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';

    cout << dp[num_states - 1] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/53.inp", "r", stdin);

    solve();

    return 0;
}
