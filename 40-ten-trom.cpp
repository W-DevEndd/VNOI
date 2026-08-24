#include <cstddef>
#include <ios>
#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int n;
int bw;
vector<int> w;
vector<int> v;

void solve() {
    ifstream f("./files/40.inp");

    f >> n >> bw;
    cout << n << ' ' << bw << '\n';

    int xw;
    int xv;
    for (int i = 0; i < n; i++) {
        f >> xw >> xv;
        w.push_back(xw);
        v.push_back(xv);
        cout << w[i] << ' ' << v[i] << '\n';
    }

    vector<int> dp(bw + 1, 0);
    vector<int> trace(bw + 1, -1);
    vector<int> tc(n, 0);

    int max_v_w = -1;
    int max_v = -1;

    for (int i = 0; i < n; i++) {
        int wi = w[i];
        int vi = v[i];

        for (int j = wi; j <= bw; j++) {
            int nv = vi + dp[j - wi];
            if (nv >= dp[j]) {
                dp[j] = nv;
                trace[j] = i;
                if (nv >= max_v) {
                    max_v = nv;
                    max_v_w = j;
                }
            }
        }
    }

    for (int v : dp) cout << v << ' ';
    cout << '\n';
    for (int r : trace) cout << r << ' ';
    cout << '\n';

    int ci = max_v_w;
    int cr;
    while (ci != 0) {
        int cr = trace[ci];
        tc[cr]++;
        ci = ci - w[cr];
    }

    cout << max_v_w << '\n' << max_v << '\n';
    for (int t : tc) cout << t << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
