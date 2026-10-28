#include <iostream>
#include <vector>
#include <map>
#include <cstdlib>

using namespace std;

void solve() {
    int n;
    cin >> n;
    // cout << n << '\n';

    vector<pair<int, int>> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i].first >>a[i].second;
        // cout << a[i].first << ' ' << a[i].second << '\n';
    }

    map<int, vector<int>> counts;

    for (int i = 0; i < n; i++) {
        int delta = abs(a[i].first - a[i].second);
        counts[delta].push_back(i);
    }

    // for (auto bar : counts) {
    //     cout << bar.first << ": ";
    //     for (int foo : bar.second) cout << foo << ' ';
    //     cout << '\n';
    // }

    int maxd = counts.begin()->first;
    for (auto foo : counts) {
        if (foo.second.size() > counts[maxd].size()) maxd = foo.first;
    }

    cout << maxd << '\n';
    for (int i : counts[maxd]) {
        cout << a[i].first << ' ' << a[i].second << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/64.inp", "r", stdin);

    solve();
    return 0;
}
