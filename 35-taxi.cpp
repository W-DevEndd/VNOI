#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    ifstream f("./files/35.inp");
    int n;
    vector<int> a;
    int t = 0;

    f >> n;
    cout << n << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        a.push_back(x);
    }
    f.close();

    sort(a.begin(), a.end());

    int p = 0;

    for (int ai : a) {
        cout << ai << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
