#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int N, K;
long long res = 0;

long long C[35][35];

long long get_C(int n, int k) {
    if (k < 0 || k > n) return 0;
    if (k == 0 || k == n) return 1;
    if (C[n][k] != 0) return C[n][k];

    return C[n][k] = get_C(n - 1, k - 1) + get_C(n - 1, k);
}

void ripper(int n) {
    int biw = log2(n) + 1;
    int edge = 1 << (biw - 2);

    for (int i = biw - 1; i >= 0; i--) cout << ((n >> i) & 1) << ' ';
    cout << '\n';
    for (int i = biw - 1; i >= 0; i--) cout << ((edge >> i) & 1) << ' ';
    cout << '\n';

    if ((n >> 1) == edge) res += get_C(biw - 2, K);
    else {
        ripper(edge);
        ripper(n - edge);
    }
}

void solve() {
    cin >> N >> K;
    cout << N << ' ' << K << '\n';

    ripper(N);

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/52.inp", "r", stdin);

    solve();

    return 0;
}
