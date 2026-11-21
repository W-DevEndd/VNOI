#include <iostream>
#include <unordered_map>

using namespace std;

unordered_map<long long, int> memo;

int k;

long long divide(long long n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if (memo.count(n)) return memo[n];

    long long a1 = (n + k) / 2;
    long long a2 = (n - k) / 2;

    if (a1 < 1 || a2 < 1 || (n + k) % 2 != 0) return memo[n] = 1;

    return memo[n] = divide(a1) + divide(a2);
}

void solve() {
    long long n;

    cin >> n >> k;
    // cout << n << ' ' << k << '\n';

    divide(n);
    // for (auto foo : memo) cout << foo.first << ": " << foo.second << '\n';

    cout << memo[n] << '\n';
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    freopen("./files/72.inp", "r", stdin);

    solve();

    return 0;
}
