#include <algorithm>
#include <iostream>

using namespace std;

void solve() {
    string s;

    string x;
    while (cin >> x) {
        s += x;
        // cout << x << ' ';
    }
    // cout << '\n';

    reverse(s.begin(), s.end());

    cout << s << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./robot.inp", "r", stdin);
    freopen("./robot.out", "w", stdout);

    solve();

    return 0;
}
