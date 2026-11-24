#include <stack>
#include <iostream>
#include <utility>

using namespace std;

void solve() {
    int n;
    long long res = 0;

    if (!(cin >> n)) return;
    // cout << n << '\n';

    stack<pair<long long, int>> st;

    long long x;

    for (int i = 0; i < n; i++) {
        int count = 1;

        cin >> x;
        // cout << x << ' ';

        while (!st.empty() && st.top().first <= x) {
            res += st.top().second;

            if (st.top().first == x) count += st.top().second;

            st.pop();
        }

        if (!st.empty()) res++;
        st.push({x, count});
    }
    // cout << '\n';

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/73.inp", "r", stdin);

    solve();
    return 0;
}
