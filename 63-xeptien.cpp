#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    if (n == 0) return;
    // cout << n << '\n';

    vector<pair<int, int>> a(n);

    int f, s;
    for (int i = 0; i < n; i++) {
        cin >> s >> f;
        pair<int, int> p(f, s);
        a[i] = p;
        // cout << a[i].first << ' ' << a[i].second << '\n';
    }

    sort(a.begin(), a.end());

    vector<int> dp(n, 0);

    for (int i = 1; i < n; i++) {
        dp[i] = (dp[i - 1] + 1) * int(a[i - 1].first == a[i].first);
    }
    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';

    for (int i = n - 1; i >= 0; i--) {
        if (dp[i] > 0) {
            reverse(a.begin() + i - dp[i], a.begin() + i + 1);
            i -= dp[i];
        }
    }

    for (auto foo : a) cout << foo.second << ' ' << foo.first << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/63.inp", "r", stdin);

    solve();

    return 0;
}
