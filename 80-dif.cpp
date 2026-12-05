#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;

    multiset<int> s;
    multiset<int> diffs;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (s.empty()) {
            s.insert(x);
            cout << 0 << "\n";
        } else {
            auto it = s.insert(x);
            auto nxt = next(it);
            auto prv = (it == s.begin()) ? s.end() : prev(it);

            if (nxt != s.end() && prv != s.end()) {
                diffs.erase(diffs.find(*nxt - *prv));
            }
            if (nxt != s.end()) {
                diffs.insert(*nxt - x);
            }
            if (prv != s.end()) {
                diffs.insert(x - *prv);
            }

            cout << *diffs.rbegin() << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/80.inp", "r", stdin);

    solve();

    return 0;
}
