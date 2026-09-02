#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int N, K, max_biw, max_edge;
long long res = 0;

long long C[35][35];

long long get_C(int n, int k) {
    if (k < 0 || k > n) return 0;
    if (k == 0 || k == n) return 1;
    if (C[n][k] != 0) return C[n][k];

    return C[n][k] = get_C(n - 1, k - 1) + get_C(n - 1, k);
}

void solve() {
    cin >> N >> K;
    // cout << N << ' ' << K << '\n';

    max_biw = log2(N) + 1;
    max_edge = 1 << (max_biw - 1);
    // cout << max_biw << '\n';
    // cout << max_edge << '\n';

    for (int i = K + 1; i < max_biw; i++) {
        res += get_C(i - 1, K);
    }

    for (long long i = max_edge; i <= N; i++) {
        res += (max_biw - __builtin_popcountll(i) == K);
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/52.inp", "r", stdin);

    solve();

    return 0;
}
