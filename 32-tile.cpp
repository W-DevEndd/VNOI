#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

void solve() {
    ifstream f("./files/32.inp");
    int n;
    vector<int> tiles;

    f >> n;
    // cout << n << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        tiles.push_back(x);
    }

    sort(tiles.rbegin(), tiles.rend());

    int tc = 0;
    int min_m = INT_MAX;

    for (int t : tiles) {
        // cout << t << ' ';
        min_m--;
        if (min_m < 0) break;
        tc++;
        if (t <= min_m) min_m = t;
    }
    // cout << '\n';

    cout << tc << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
