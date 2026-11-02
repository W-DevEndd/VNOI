#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Prj {
    long long a, b;
    // int id;
};

int cmp(const Prj &x, const Prj &y) {
    bool xp = (x.b >= x.a);
    bool yp = (x.b >= x.a);

    if (xp != yp) return xp > yp;

    return x.b > y.b;
}

void solve() {
    int n;
    cin >> n;
    // cout << n << '\n';

    vector<Prj> p(n);

    // for (int i = 0; i < n; i++) p[i].id = i + 1;
    for (int i = 0; i < n; i++) cin >> p[i].a;
    for (int i = 0; i < n; i++) cin >> p[i].b;

    sort(p.begin(), p.end(), cmp);
    
    // for (auto foo : p) cout << foo.id << ": " << foo.a << ' ' << foo.b << '\n';

    long long curr = 0;
    long long res = 0;

    // cout << '\n';
    for (int i = 0; i < n; i++) {
        if (curr < p[i].a) {
            long long need = p[i].a - curr;
            res += need;
            curr += need;
        }
        curr += (p[i].b - p[i].a);

        // cout << curr << ' ' << res << '\n';
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/66.inp", "r", stdin);

    solve();

    return 0;
}
