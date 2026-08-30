#include <cstddef>
#include <cstdio>
#include <ios>
#include <iostream>
#include <vector>

using namespace std;

int n;
vector<vector<int>> cll;

void backtrack(vector<int> init, int curr) {

    if (init.empty()) {
        init.push_back(1);
        backtrack(init, curr + 1);
    }
}

void solve() {

    cin >> n;
    cout << n << '\n';

    vector<int> h(n * 2 + 1);

    for (int i = 0; i < n * 2 + 1; i++) {
        cin >> h[i];
        cout << h[i] << ' ';
    }
    cout << '\n';

    int k;
    cin >> k;
    cout << k << '\n';

    backtrack({}, -1);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/50.inp", "r", stdin);

    solve();

    return 0;
}
