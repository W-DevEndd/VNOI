#include <iostream>
#include <unordered_map>
#include <unordered_set>

using namespace std;

void solve() {
    int n, m, res = 0;
    cin >> n >> m;
    // cout << n << ' ' << m << '\n';

    unordered_map<int, unordered_map<int, bool>> reach;
    unordered_set<int> nodes;
    unordered_map<int, bool> visited;

    int u,v;
    for (int i = 0; i < m; i++) {
        cin >> u >> v;

        reach[u][u] = true;
        reach[v][v] = true;
        reach[u][v] = true;

        nodes.insert(u);
        nodes.insert(v);
    }

    // for (auto foo : nodes) cout << foo << ' ';
    // cout << '\n';

    for (int k : nodes) {
        for (int i : nodes) {
            if (!reach[i][k]) continue;
            for (int j : nodes) {
                if (reach[k][j])
                    reach[i][j] = true;
            }
        }
    }

    // for (auto bar : reach) {
    //     for (auto foo : bar.second)
    //         cout << bar.first << '~' << foo.first << ": " << foo.second << '\n';
    // }

    for (int i : nodes) {
        if (!visited[i]) {
            res++;
            visited[i] = true;

            for (int j : nodes) {
                if (!visited[j] && reach[i][j] && reach[j][i])
                    visited[j] = true;
            }
        }
    }

    // for (auto const &[foo, bar] : visited) cout << foo << ' ' << bar << '\n';
    cout << res << '\n';
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/67.inp", "r", stdin);

    solve();

    return 0;
}
