#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int t;
    if (!(cin >> t)) return;
    
    // int foo = 0;
    // for (int bar = 0; bar < t; ++bar) {
    //     foo++;
    // }
    // cout << foo << "\n";

    while (t--) {
        long long n, a, b;
        cin >> n >> a >> b;
        long long min_p = max(0LL, a - b);
        long long max_p = min(a, n - b);
        cout << min_p << " " << max_p << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/90.inp", "r", stdin);
    solve();
    return 0;
}
