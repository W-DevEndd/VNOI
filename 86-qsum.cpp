#include <iostream>
#include <vector>

using namespace std;

int n, q;
vector<long long> bit;
vector<long long> a;

void update(int idx, long long val) {
    for (; idx <= n; idx += idx & -idx)
        bit[idx] += val;
}

long long query(int idx) {
    long long sum = 0;
    for (; idx > 0; idx -= idx & -idx)
        sum += bit[idx];
    return sum;
}

void solve() {
    if (!(cin >> n >> q)) return;
    
    a.assign(n + 1, 0);
    bit.assign(n + 1, 0);
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        update(i, a[i]);
    }
    
    // int foo = 0;
    // for (long long bar : a) {
    //     foo += bar;
    // }
    // cout << foo << "\n";

    for (int i = 0; i < q; ++i) {
        int type;
        cin >> type;
        if (type == 1) {
            int u;
            long long x;
            cin >> u >> x;
            long long diff = x - a[u];
            a[u] = x;
            update(u, diff);
        } else {
            int l, r;
            cin >> l >> r;
            cout << query(r) - query(l - 1) << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/86.inp", "r", stdin);
    solve();
    return 0;
}
