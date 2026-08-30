#include <cstddef>
#include <cstdio>
#include <ios>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
vector<vector<int>> cll;

vector<int> new_vector_with(vector<int> v, int neww) {
    v.push_back(neww);
    return v;
}

void backtrack(vector<int> init, int curr) {
    if (init.empty()) return backtrack(new_vector_with(init, 0), 0);
    if (init[curr] < 0) return;

    if (init.size() >= n * 2 + 1) {
        if (init[curr] != 0) return;
        // for (int i = 0; i < init.size(); i++) cout << init[i] << ' ';
        // cout << '\n';
        cll.push_back(init);

        return;
    }

    backtrack(new_vector_with(init, init[curr] + 1), curr + 1);
    backtrack(new_vector_with(init, init[curr] - 1), curr + 1);
}

void solve() {
    int ri;
    vector<int> rt;

    cin >> n;
    // cout << n << '\n';

    vector<int> h(n * 2 + 1);

    for (int i = 0; i < n * 2 + 1; i++) {
        cin >> h[i];
        // cout << h[i] << ' ';
    }
    // cout << '\n';

    int k;
    cin >> k;
    // cout << k << '\n';

    backtrack({}, -1);
    sort(cll.begin(), cll.end());

    for (int i = 0; i < cll.size(); i++) {
        vector<int> ct = cll[i];

        // for (int j : ct) cout << j << ' ';
        // cout << '\n';

        if (h == ct) ri = i + 1;
    }
    rt = cll[k - 1];

    cout << ri << '\n';
    for (int i : rt) cout << i << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/50.inp", "r", stdin);

    solve();

    return 0;
}
