#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    string s1, s2;
    cin >> s1 >> s2;
    // cout << s1 << '\n' << s2 << '\n';

    vector<vector<int>> dp(s1.length() + 1, vector<int>(s2.length() + 1, 0));

    for (unsigned int i = 1; i <= s1.length(); i++) {
        for (unsigned int j = 1; j <= s2.length(); j++) {
            char si = s1[i - 1];
            char sj = s2[j - 1];

            if (si == sj) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j -1]);
        }
    }

    // for (auto foo : dp) {
    //     for (int bar : foo) cout << bar << ' ';
    //     cout << '\n';
    // }

    cout << dp[s1.length()][s2.length()];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/55.inp", "r", stdin);

    solve();

    return 0;
}