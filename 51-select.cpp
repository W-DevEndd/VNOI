#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, s = 0;
    cin >> n;
    cout << n << '\n';

    vector<int> valid = { 0, 1, 2, 4, 8, 5, 10, 9 };
    vector<vector<int>> a(4, vector<int>(n, 0));
    vector<vector<int>> dp(n, vector<int>(16, 0));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            cout << a[i][j] << ' ';
        }
        cout << '\n';
    }

    for (int i : valid) {
        for (int j = 1; j <= 4; j++)
            cout << ((i >> 4 - j) & 1) << ' ';
        cout << '\n';
    }

    for (int i = 0; i < n; i++) {
        for (int j : valid) {
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/51.inp", "r", stdin);

    solve();

    return 0;
}
