#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    cout << n << ' ' << m << '\n';

    string res(n, '0');

    // 0 1 2 4 5 8 9 10 16 17 18 20 21
    vector<long long> b;

    for (long long i = 0; i < (long long)(1) << n; i++) {
        if ((i & (i << 1)) == 0) {
            b.push_back(i);
            cout << i << ' ';
        }
    }
    cout << '\n';

    for (int i = 0; i < n; i++) {
        res[n - 1 - i] = '0' + ((b[m - 1] >> i) & 1);
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/49.inp", "r", stdin);

    solve();

    return 0;
}
