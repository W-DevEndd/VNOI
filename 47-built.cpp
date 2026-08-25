#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, r, t = 0, s, res = 0;
    cin >> n >> r;
    // cout << n << ' ' << r << '\n';

    vector<int> d(n);
    vector<int> a(n);
    vector<int> b(n);
    vector<pair<int, int>> delta(n);

    for (int i = 0; i < n; i++) {
        cin >> d[i];
        t += d[i];
        // cout << d[i] << ' ';
    }
    // cout << '\n';
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        // cout << a[i] << ' ';
    }
    // cout << '\n';
    for (int i = 0; i < n; i++) {
        cin >> b[i];
        // cout << b[i] << ' ';
    }
    // cout << '\n';

    s = t - r;
    // cout << t << ' ' << s << '\n';

    for (int i = 0; i < n; i++) {
        delta[i] = { b[i] - a[i], i };
    }
    sort(delta.rbegin(), delta.rend());

    // for (pair<int, int> dd : delta) {
    //     cout << dd.second << ':' << dd.first << ' ';
    // }
    // cout << '\n';

    for (pair<int, int> dd : delta) {
        if (r <= 0) break;
        int i = dd.second;
        int tmp = d[i];

        d[i] = max(0, d[i] - r);
        int ddd = abs(tmp - d[i]);
        r -= ddd;
        res += a[i] * ddd;
    }
    for (pair<int, int> dd : delta) {
        if (s <= 0) break;
        int i = dd.second;
        int tmp = d[i];

        d[i] = max(0, d[i] - s);
        int ddd = abs(tmp - d[i]);
        r -= ddd;
        res += b[i] * ddd;
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/47.inp", "r", stdin);
    // freopen("./built.out", "w", stdout);

    solve();

    return 0;
}
