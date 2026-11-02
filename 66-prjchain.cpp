#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    cout << n << '\n';

    vector<int> a(n);

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        a[i] = -x;
    }
    for (int i = 0; i < n; i++) {
        cin >> x;
        a[i] += x;
    }


    sort(a.rbegin(), a.rend());

    for (int foo : a) cout << foo << '\n';

    int curr = 0;

    for (int i = 0; i < n; i++) {
        curr += a[i];
    }

    cout << max(0, -curr) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/66.inp", "r", stdin);

    solve();

    return 0;
}
