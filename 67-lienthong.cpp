#include <chrono>
#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    cout << n << ' ' << m << '\n';

    map<int, vector<int>> w;
    map<pair<int, int>, bool> mem;

    pair<int, int> p;
    for (int i = 0; i < m; i++) {
        cin >> p.first >> p.second;
        w[p.first].push_back(p.second);
        mem[p] = false;
    }

    for (auto bar : w) {
        cout << bar.first << ": ";
        for (int foo : bar.second) cout << foo << ' ';
        cout << '\n';
    }
    for (auto foo : mem) cout << foo.first.first << "->" << foo.first.second << ": " << foo.second << '\n';
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/66.inp", "r", stdin);

    solve();

    return 0;
}
