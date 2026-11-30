#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;

void solve()
{
    int n;
    if (!(cin >> n)) return;

    multiset <int> s;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        s.insert (x);
    }

    int q;
    if (!(cin >> q)) return;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;
            s.insert (x);
        } else if (type == 2) {
            int x;
            cin >> x;
            s.erase (x);
        } else if (type == 3) {
            int x;
            cin >> x;
            auto it = s.upper_bound (x);
            if (it == s.end()) {
                cout << "No\n";
            } else {
                cout << *it << "\n";
            }
        } else if (type == 4) {
            int x;
            cin >> x;
            auto it = s.lower_bound (x);
            if (it == s.begin()) {
                cout << "No\n";
            } else {
                --it;
                cout << *it << "\n";
            }
        } else if (type == 5) {
            if (s.empty()) {
                cout << "No No\n";
            } else {
                cout << *s.begin() << " " << *s.rbegin() << "\n";
            }
        }
    }
}

int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie (NULL);
    freopen("./files/78.inp", "r", stdin);
    solve();
    return 0;
}

