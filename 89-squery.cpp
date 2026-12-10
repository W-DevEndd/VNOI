#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Query {
    int type;
    int u;
    long long val; // x for type 1, s for type 2
};

int n, m;
vector<long long> a;
vector<Query> queries;
vector<long long> coords;
vector<int> bit;

int get_rank(long long val) {
    return lower_bound(coords.begin(), coords.end(), val) - coords.begin() + 1;
}

void update(int idx, int delta) {
    for (; idx <= (int)coords.size(); idx += idx & -idx)
        bit[idx] += delta;
}

int query(int idx) {
    int sum = 0;
    for (; idx > 0; idx -= idx & -idx)
        sum += bit[idx];
    return sum;
}

void solve() {
    if (!(cin >> n >> m)) return;
    
    a.assign(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        coords.push_back(a[i]);
    }
    
    queries.resize(m);
    for (int i = 0; i < m; ++i) {
        cin >> queries[i].type;
        if (queries[i].type == 1) {
            cin >> queries[i].u >> queries[i].val;
            coords.push_back(queries[i].val);
        } else {
            cin >> queries[i].val;
            coords.push_back(queries[i].val);
        }
    }
    
    sort(coords.begin(), coords.end());
    coords.erase(unique(coords.begin(), coords.end()), coords.end());
    
    bit.assign(coords.size() + 1, 0);
    
    for (int i = 1; i <= n; ++i) {
        update(get_rank(a[i]), 1);
    }
    
    // int foo = 0;
    // for (long long bar : a) {
    //     foo += bar;
    // }
    // cout << foo << "\n";

    for (int i = 0; i < m; ++i) {
        if (queries[i].type == 1) {
            int u = queries[i].u;
            long long new_val = queries[i].val;
            update(get_rank(a[u]), -1);
            a[u] = new_val;
            update(get_rank(a[u]), 1);
        } else {
            long long s = queries[i].val;
            // Count elements < s
            // Find first element >= s in coords
            auto it = lower_bound(coords.begin(), coords.end(), s);
            int idx = it - coords.begin(); // 0-based index of first element >= s
            if (idx == 0) {
                cout << 0 << "\n";
            } else {
                cout << query(idx) << "\n";
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/89.inp", "r", stdin);
    solve();
    return 0;
}
