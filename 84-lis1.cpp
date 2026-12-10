#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    // cout << n << "\n";

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    // for (int foo : a) {
    //     cout << foo << " ";
    // }
    // cout << "\n";

    vector<int> dp;
    for (int x : a) {
        auto it = lower_bound(dp.begin(), dp.end(), x);
        if (it == dp.end()) {
            dp.push_back(x);
        } else {
            *it = x;
        }
    }

    cout << dp.size() << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/84.inp", "r", stdin);
    solve();
    return 0;
}
