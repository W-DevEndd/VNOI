#include <iostream>
#include <vector>
#include <climits>

using namespace std;

void solve() {
    int n;

    cin >> n;
    cout << n << '\n';

    vector<int> c(n, -1);
    vector<int> p(n, -1);

    for (int i = 0; i < n; i++) {
        cin >> c[i];
        cin >> p[i];

        cout << c[i] << ' ' << p[i] << '\n';;;;;;;
    }

    vector<long long> dp(n + 1, LLONG_MAX);

    for (int i = n - 1; i >= 0; i--) {

    }

    for (long long i : dp) cout << i << ' ';
    cout << '\n';
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/44.inp", "r", stdin);

    solve();

    return 0;
}
