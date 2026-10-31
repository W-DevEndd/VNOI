#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    // cout << n << '\n';

    vector<pair<int, string>> a(n, pair<int, string>(0, ""));
    vector<string> names(n);

    int x;
    for (int i = 0; i < n; i++) {
        cin >> a[i].second;
        names[i] = a[i].second;
        cin >> x; a[i].first += x;
        cin >> x; a[i].first += x;
        // cout << a[i].second << ' ' << a[i].first << '\n';
    }

    sort(a.rbegin(), a.rend());

    // cout << '\n';
    // for (auto foo : a) cout << foo.second << ' ' << foo.first << '\n';

    vector<int> dp(n, 0);
    dp[0] = 1;

    for (int i = 1; i < n; i++) {
        dp[i] = a[i - 1].first == a[i].first ? dp[i - 1] : i + 1;
    }

    // for (int foo : dp) cout << foo << ' ';
    // cout << '\n';

    unordered_map<string, int> m(n);

    for (int i = 0; i < n; i++) {
        m[a[i].second] = dp[i];
    }

    // for (auto foo : m) cout << foo.first << ": " << foo.second << '\n';

    for (string name : names) {
        cout << name << ' ' << m[name] << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/65.inp", "r", stdin);

    solve();

    return 0;
}
