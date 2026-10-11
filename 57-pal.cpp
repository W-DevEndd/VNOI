#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool check_pal(string s) {
    string tmp = s;
    reverse(s.begin(), s.end());
    return (s == tmp);
}

void solve() {
    int res = 0;
    string s;
    if(!(cin >> s)) return;
    // cout << s << '\n';

    int n = s.length();
    // cout << n << '\n';

    int total = (1 << n);
    // cout << total << '\n';

    for (int mask = 1; mask < total; mask++) {
        string cs = "";
        for (int i = n - 1; i >= 0; i--) {
            if ((mask >> i) & 1) {
                cs += s[n - (i + 1)];
            }
        }
        // cout << cs << '\n';
        if (check_pal(cs)) res++;
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/57.inp", "r", stdin);

    solve();

    return 0;
}

