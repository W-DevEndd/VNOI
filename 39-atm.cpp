#include <algorithm>
#include <climits>
#include <cstddef>
#include <ios>
#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int n;
int target;

vector<int> tt;

int igm = INT_MAX;
int cm = 0;
int cc = 0;
vector<int> ctt;
int mi = INT_MAX;

void backtrack() {
    if (mi == 0) return;
    for (int i = n - 1; i >= 0; i--) {
        if (tt[i] + cm <= target) {
            if (tt[i] >= igm) continue;
            cm += tt[i];
            mi = i;
            cc++;
            ctt.push_back(tt[i]);
        }
    }
    if (cm != target) {
        igm = ctt[ctt.size() - 1];
        ctt.pop_back();
        cm -= igm;
        cc--;
        backtrack();
    }
}

void solve() {
    ifstream f("./files/39.inp");

    f >> n >> target;
    // cout << n << ' ' << target << '\n';

    int x;
    for (int i = 0; i < n; i++) {
        f >> x;
        tt.push_back(x);
    }
    sort(tt.begin(), tt.end());

    // for (int m : tt) cout << m << ' ';
    // cout << '\n';
    f.close();
    
    backtrack();

    if (cm != target) {
        cout << "NO SOLUTION\n";
        return;
    }

    cout << cc << '\n';
    for (int m : ctt) cout << m << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
