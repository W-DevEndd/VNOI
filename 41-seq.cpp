#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int n;
int s;
vector<int> a;

void solve() {
    ifstream f("./files/41.inp");

    f >> n >> s;
    cout << n << ' ' << s << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        a.push_back(x);
        cout << a[i] << ' ';
    }
    cout << '\n';

    f.close();

    vector<int> dp(s + 1, 0);

    for (int i = 0; i < n; i++) {
        int ai = a[i];
        for (int j = 1; j <= s; j++) {

        }
    }

    for (int c : dp) cout << c << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
