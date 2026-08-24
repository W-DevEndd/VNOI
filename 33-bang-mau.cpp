#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

void solve() {
    ifstream f("./files/33.inp");
    int r, c;
    int s;

    f >> r >> c >> s;
    // cout << r << 'x' << c << ' ' << s << '\n';

    vector<vector<int>> b(r, vector<int>(c, 0));

    int i, j, u, v, cl;
    for (int k = 0; k < s; k++) {
        f >> i >> j >> u >> v >> cl;
        // cout << i << ' ' << j << ' ' << u << ' ' << v << ' ' << cl << '\n';

        for (int y = j - 1; y <= v - 1; y++) {
            for (int x = i - 1; x <= u - 1; x++) {
                b[y][x] = cl;
                // cout << x << 'x' << y << ' ';
            }
            // cout << '\n';
        }
    }

    for (auto r : b) {
        for (int it : r) {
            cout << it << ' ';
        }
        cout << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
