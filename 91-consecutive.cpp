#include <iostream>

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
        long long n;
        cin >> n;
        
        long long best_k = -1;
        long long best_x = -1;
        
        for (long long k = 2; k * (k - 1) / 2 < n; ++k) {
            long long rem = n - k * (k - 1) / 2;
            if (rem % k == 0) {
                best_k = k;
                best_x = rem / k;
                break; // Since we iterate k from 2 upwards, the first found k is the minimum k.
            }
        }
        
        if (best_k == -1) {
            cout << "IMPOSSIBLE\n";
        } else {
            for (long long i = 0; i < best_k; ++i) {
                cout << best_x + i << (i == best_k - 1 ? "" : " ");
            }
            cout << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/91.inp", "r", stdin);
    solve();
    return 0;
}
