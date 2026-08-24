#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    ifstream f("./files/31.inp");
    int n;
    vector<int> m;
    int ans = 0;

    f >> n;
    // cout << n << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        m.push_back(x);
    }

    sort(m.begin(), m.end());

    for (int i : m) {
        // cout << i << ' ';
        ans += i;
    }
    // cout << '\n';

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
