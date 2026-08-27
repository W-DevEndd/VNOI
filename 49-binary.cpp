#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    vector<int> dp;
    cin >> n >> m;
    cout << n << ' ' << m << '\n';

    vector<string> b(1 << n);

    for (int i = 0; i < 1 << n; i++) {
        dp.push_back(i);
    }

    for (int i : dp) {
        string bi(n, '0');
        bool a = true;
        char prev = '2';

        for (int j = 0; j < n; j++) {
            bi[n - j - 1] = ((i >> j) & 1) + '0';

            if (prev == '1' && bi[n - j - 1] == '1') {
                // a = false;
                // break;
            }

            prev = bi[n - j - 1];
        }

        if (!a) continue;

        b[i] = bi;
        cout << i << ": " << b[i] << '\n';
    }

    cout << b[m - 1];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/48.inp", "r", stdin);

    solve();

    return 0;
}
