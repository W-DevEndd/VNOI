#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    string s1;
    cin >> s1;
    string s2 = string(s1.rbegin(), s1.rend());
    // cout << s1 << '\n' << s2 << '\n';

    int sl = s1.length();
    // cout << sl << '\n';

    vector<vector<int>> dp(sl + 1, vector<int>(sl + 1, 0));

    for (int i = 1; i <= sl; i++) {
        for (int j = 1; j <= sl; j++) {
            char si = s1[i -1];
            char sj = s2[j - 1];

            if (si == sj) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    // for (auto bar : dp) {
    //     for (int foo : bar) cout << foo << ' ';
    //     cout << '\n';
    // }

    string res = "";
    int i = sl;
    int j = sl;

    while (i > 0 && j > 0) {
        if (s1[i - 1] == s2[j - 1]) {
            res += s1[i - 1];
            i--; j--;
        } else if (dp[i - 1][j] >= dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }
    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/56.inp", "r", stdin);

    solve();

    return 0;
}