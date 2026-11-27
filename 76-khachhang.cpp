#include <set>
#include <vector>
#include <iostream>

using namespace std;

struct Customer {
    int id;
    long long a;
};

bool cmp(const Customer& x, const Customer& y) {
    if (x.a != y.a) return x.a < y.a;
    return x.id < y.id;
}

void solve() {
    int n;
    if (!(cin >> n)) return;
    vector<long long> a(n + 1);
    vector<Customer> c(n);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 0; i < n; ++i) {
        c[i].id = i + 1;
        c[i].a = a[i + 1];
    }

    sort(c.begin(), c.end(), cmp);

    multiset<pair<long long, int>> active;
    for (int i = 0; i < n; ++i) {
        active.insert({c[i].a, c[i].id});
    }

    vector<int> ans(n + 1);

    for (int i = 1; i <= n; ++i) {
        long long b;
        cin >> b;
        auto it = active.lower_bound({b, 0});
        if (it == active.end()) {
            it = active.begin();
        }
        ans[i] = it->second;
        active.erase(it);
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << ' ';
    }

    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/76.inp", "r", stdin);

    solve();

    return 0;
}
