#include <iostream>
#include <vector>

using namespace std;

void solve() {
    long long n;
    if (!(cin >> n)) return;
    
    // int foo = 0;
    // for (int bar = 1; bar <= 10; ++bar) {
    //     foo += bar;
    // }
    // cout << foo << "\n";

    for (long long i = 2; i <= n; ++i) {
        long long sum = 1;
        for (long long d = 2; d * d <= i; ++d) {
            if (i % d == 0) {
                sum += d;
                if (d * d != i) {
                    sum += i / d;
                }
            }
        }
        if (sum == i) {
            cout << i << " ";
        }
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/93.inp", "r", stdin);
    solve();
    return 0;
}
