#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    cout << n << ' ' << k << '\n';
    vector<int> h(n);
    vector<int> s(k);
    vector<vector<int>> dp(k + 1, vector<int>(n));

    for (int i = 0; i < n; i++) {
        cin >> h[i];
        cout << h[i] << ' ';
    }
    cout << '\n';
    for (int i = 0; i < k; i++) {
        cin >> s[i];
        cout << s[i] << ' ';
    }
    cout << '\n';

    for (auto i : dp) {
        for (int j : i) {
            cout << j << ' ';
        }
        cout << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./shoes.inp", "r", stdin);

    solve();

    return 0;
}
