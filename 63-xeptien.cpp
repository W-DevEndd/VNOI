#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    if (n == 0) return;
    cout << n << '\n';

    vector<pair<int, int>> a(n);

    int f, s;
    for (int i = 0; i < n; i++) {
        cin >> s >> f;
        pair<int, int> p(f, s);
        a[i] = p;
        cout << a[i].first << ' ' << a[i].second << '\n';
    }

    sort(a.begin(), a.end());

    for (int i = 1; i < n; i++) {
    // ???
    }

    cout << '\n';
    for (auto foo : a) cout << foo.first << ' ' << foo.second << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/63.inp", "r", stdin);

    solve();

    return 0;
}
