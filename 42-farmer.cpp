#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

using namespace std;

void solve() {
    ifstream f("./files/42.inp");
    int q, n, m;

    f >> q >> n >> m;
    // cout << q << ' ' << n << ' ' << m << '\n';

    vector<int> w(n + m, -1);
    vector<int> v(n + m, - 1);

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        w[i] = x;
        v[i] = x;
    }
    for (int i = 0; i < m; i++) {
        f >> x;
        w[i + n] = x;
        v[i + n] = x - 1;
    }

    // for (int i = 0; i < n + m; i++) {
    //     cout << w[i] << ":" << v[i] << ' ';
    // }
    // cout << '\n';

    vector<int> dp(q + 1, 0);
    int max_v = INT_MIN;

    for (int i = 0; i < n + m; i++) {
        int wi = w[i];
        int vi = v[i];
        for (int j = q; j >= wi; j--) {
            int nv = vi + dp[j - wi];
            if (nv >= dp[j]) {
                dp[j] = nv;
                if (nv > max_v) max_v = nv;
            }
        }
    }

    // for (int i : dp) cout << i << ' ';
    // cout << '\n';
    cout << max_v << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
