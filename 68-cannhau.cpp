#include <iostream>
#include <vector>
#include <set>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    // cout << n << ' ' << m << '\n';

    vector<set<int>> h(n + 1);

    int u, v;
    for (int i = 0; i < m; i++) {
        cin >> u >> v;
        // cout << u << ' ' << v << '\n';

        h[u].insert(v);
        h[v].insert(u);
    }

    for (int i = 1; i <= n; i++) {
        for (int foo : h[i]) cout << foo << ' ';
        cout << 0 << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/68.inp", "r", stdin);

    solve();

    return 0;
}
