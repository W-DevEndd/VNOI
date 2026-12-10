#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int n, q;
vector<long long> a;
vector<long long> tree;

void build(int node, int start, int end) {
    if (start == end) {
        tree[node] = a[start];
        return;
    }
    int mid = (start + end) / 2;
    build(2 * node, start, mid);
    build(2 * node + 1, mid + 1, end);
    tree[node] = std::gcd(tree[2 * node], tree[2 * node + 1]);
}

void update(int node, int start, int end, int idx, long long val) {
    if (start == end) {
        a[idx] = val;
        tree[node] = val;
        return;
    }
    int mid = (start + end) / 2;
    if (start <= idx && idx <= mid)
        update(2 * node, start, mid, idx, val);
    else
        update(2 * node + 1, mid + 1, end, idx, val);
    tree[node] = std::gcd(tree[2 * node], tree[2 * node + 1]);
}

long long query(int node, int start, int end, int l, int r) {
    if (r < start || end < l)
        return 0;
    if (l <= start && end <= r)
        return tree[node];
    int mid = (start + end) / 2;
    long long p1 = query(2 * node, start, mid, l, r);
    long long p2 = query(2 * node + 1, mid + 1, end, l, r);
    if (p1 == 0) return p2;
    if (p2 == 0) return p1;
    return std::gcd(p1, p2);
}

void solve() {
    if (!(cin >> n >> q)) return;
    
    a.assign(n + 1, 0);
    tree.assign(4 * (n + 1), 0);
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    
    build(1, 1, n);
    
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
            update(1, 1, n, u, x);
        } else {
            int l, r;
            cin >> l >> r;
            cout << query(1, 1, n, l, r) << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/87.inp", "r", stdin);
    solve();
    return 0;
}
