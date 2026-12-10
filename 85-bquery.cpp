#include <iostream>
#include <vector>

using namespace std;

int n, m;
long long bit1[100005];
long long bit2[100005];

void update(int idx, long long val) {
    long long v1 = val;
    long long v2 = 1LL * val * (idx - 1);
    for (int i = idx; i <= n; i += i & -i) {
        bit1[i] += v1;
        bit2[i] += v2;
    }
}

void range_update(int l, int r, long long val) {
    update(l, val);
    update(r + 1, -val);
}

long long query(int idx) {
    long long s1 = 0;
    long long s2 = 0;
    for (int i = idx; i > 0; i -= i & -i) {
        s1 += bit1[i];
        s2 += bit2[i];
    }
    return 1LL * idx * s1 - s2;
}

long long range_query(int l, int r) {
    return query(r) - query(l - 1);
}

void solve() {
    if (!(cin >> n >> m)) return;
    // cout << n << " " << m << "\n";

    for (int i = 0; i <= n; i++) {
        bit1[i] = 0;
        bit2[i] = 0;
    }

    for (int i = 0; i < m; i++) {
        int type;
        cin >> type;
        if (type == 1) {
            int l, r;
            long long x;
            cin >> l >> r >> x;
            range_update(l, r, x);
        } else {
            int l, r;
            cin >> l >> r;
            cout << range_query(l, r) << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/85.inp", "r", stdin);
    solve();
    return 0;
}
