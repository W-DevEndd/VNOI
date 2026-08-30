#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, res = 1;

    cin >> n;
    // cout << n << '\n';

    vector<int> target(n);
    vector<int> hv(n);

    for (int i = 0; i < n; i++) {
        cin >> target[i];
        hv[i] = i + 1;
    }

    // for (int i = 0; i < n; i++) {
    //     cout << target[i] << ' ';
    // }
    // cout << '\n';

    do {
        // for (int i = 0; i < n; i++) {
        //     cout << hv[i] << ' ';
        // }
        // cout << '\n';

        if (string(hv.begin(), hv.end()) == string(target.begin(), target.end())) break;

        res++;
    } while (next_permutation(hv.begin(), hv.end()));

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./shhv.inp", "r", stdin);
    freopen("./shhv.out", "w", stdout);

    solve();

    return 0;
}
