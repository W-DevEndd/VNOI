#include <iostream>
#include <vector>
#include <set>

using namespace std;

void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    // cout << n << ' ' << k << "\n";

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    // for (int foo : a) cout << foo << " ";
    // cout << "\n";

    set<int> s;
    int ans = -1;

    for (int i = 0; i < n; i++) {
        int x = a[i];
        auto it = s.lower_bound(x);
        bool ok = true;
        if (it != s.end()) {
            if (*it - x < k) {
                ok = false;
            }
        }
        if (it != s.begin()) {
            auto prev_it = prev(it);
            if (x - *prev_it < k) {
                ok = false;
            }
        }

        if (!ok) {
            ans = i + 1;
        }
        s.insert(x);
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/83.inp", "r", stdin);
    solve();
    return 0;
}
