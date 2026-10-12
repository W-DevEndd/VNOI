#include <climits>
#include <cstdio>
#include <ios>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool check_pal(const string* s_ptr) {
    string s = *s_ptr;
    int n = s.length();
    for (int i = 0; i < n / 2; i++) {
        if (s[i] != s[n - 1 - i]) return false;
    }
    return true;
}

void solve() {
    string s;
    if (!(cin >> s)) return;;
    // cout << s << '\n';
    int n = s.length();
    // cout << n << '\n';

    vector<int> dp(n + 1, INT_MAX);
    dp[0] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i; j >= 0; j--) {
            int delta = i - j;
            string ss = s.substr(i - delta, delta + 1);
            // cout << ss << ": " << check_pal(&ss) << '\n';

            if (check_pal(&ss))
                dp[i + 1] = min(dp[i + 1], dp[i - delta] + 1);
        }
    }

    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';

    cout << dp[n] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/58.inp", "r", stdin);

    solve();

    return 0;
}