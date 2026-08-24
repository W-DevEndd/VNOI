#include <iostream>
#include <fstream>
#include <map>
#include <vector>

using namespace std;

void solve() {
    ifstream f("./files/36.inp");
    int n;
    map<int, int> l;
    vector<int> keys;

    int res = 0;

    f >> n;
    // cout << n << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        l[x] = -1;
    }
    for (int i = 0; i < n; i++) {
        f >> x;
        l[x] = 1;
    }
    for (pair<int, int> p : l) {
        // cout << p.first << ": " << p.second << '\n';
        keys.push_back(p.first);
    }

    for (int i = 1; i < keys.size(); i++) {
        int curr = keys[i];
        int prev = keys[i - 1];

        // cout << prev << " ~ " << curr << '\n';

        if (!(l[curr] && l[prev])) continue;
        if (l[curr] != l[prev]) {
            l[curr] = 0;
            l[prev] = 0;
            res++;
        }
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}
