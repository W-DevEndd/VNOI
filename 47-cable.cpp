#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


void solve() {
    int n, res = 0;
    cin >> n;
    cout << n << '\n';
    vector<int> r(n - 1);

    for (int i = 0; i < n - 1; i++) {
        cin >> r[i];
        cout << r[i] << ' ';
    }
    cout << '\n';

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/47.inp", "r", stdin);

    solve();

    return 0;
}
