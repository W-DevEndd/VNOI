#include <iostream>
#include <vector>
#include  <algorithm>
// #include <bits/stdc++.h>

using namespace std;

void solve() {
    int n, m, res;
    if (!(cin >> n >> m)) return;
    // cout << n << ' ' << m << '\n';

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    // for (int foo : a) cout << foo << ' ';
    // cout << '\n';

    res = a[n - 1] - a[0];

    vector<int> diffs; 
    for (int i = 0; i < n - 1; i++) diffs.push_back(a[i + 1] - a[i]);
    sort(diffs.rbegin(), diffs.rend());

    // for (int foo : diffs) cout << foo << ' ';
    // cout << '\n';

    for (int i = 0; i < m - 1; i++) res -= diffs[i];


    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/54.inp", "r", stdin);

    solve();

    return 0;
}