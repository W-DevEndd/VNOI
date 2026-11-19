#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void solve() {
    int n, m, s, t;
    cin >> n >> m >> s >> t;
    // cout << n << ' ' << m << ' ' << s << ' ' << t << '\n';

    vector<vector<int>> adj(n + 1);

    int u, v;
    for (int i = 0; i < m; i++) {
        cin >> u >> v;
        // cout << u << ' ' << v << '\n';

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // cout << "--- adj ---\n";
    // for (auto bar : adj) {
    //     for (int foo : bar) cout << foo << ' ';
    //     cout << '\n';
    // }

    vector<int> dict(n + 1, -1);
    queue<int> q;

    q.push(s);
    dict[s] = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u == t) break;

        for (int v : adj[u]) {
            if (dict[u] != -1) {
                dict[v] = dict[u] + 1;
                q.push(v);
            }
        }
    }

    // cout << "--- dict ---\n";
    // for (int foo : dict) cout << foo << ' ';
    // cout << '\n';

    cout << dict[t] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/70.inp", "r", stdin);

   solve();

    return 0;
}
