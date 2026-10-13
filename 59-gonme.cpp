#include <algorithm>
#include <cstdio>
#include <ios>
#include <iostream>
#include <vector>

using namespace std;

int n, m;
vector<vector<int>> a;
vector<vector<int>> pos;

bool check(int prev, int curr) {
    for (int i = 1; i < m; i++) {
        if (pos[i][prev] > pos[i][curr]) return false;
    }
    return true;
}

void solve() {
    int res = 0;
    cin >> n >> m;
    // cout << n << ' ' << m << '\n';
    if (m < 1 || n < 1) return;

    a.assign(m, vector<int>(n));
    pos.assign(m, vector<int>(n + 1));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            pos[i][a[i][j]] = j;
        }
    }
    
    // cout << '\n';
    vector<int> dp(n + 1, 1);
    for (int i = 0; i < n; i++) {
        int curr = a[0][i];
        for (int j = 0; j < i; j++) {
            int prev = a[0][j];
            // cout << curr << '~' << prev << '\n';

            if (check(prev, curr)) {
                dp[curr] = max(dp[curr], dp[prev] + 1);
                res = max(res, dp[curr]);
            }
        }
    }

    // cout << '\n';
    // for (auto bar : a) {
    //     for (int foo : bar) cout << foo << ' ';
    //     cout << '\n';
    // }
    // cout <<  '\n';
    // for (auto bar : pos) {
    //     for (int foo : bar) cout << foo << ' ';
    //     cout << '\n';
    // }
    // cout << '\n';
    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';
    // cout << '\n';

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/59.inp", "r", stdin);

    solve();

    return 0;
}