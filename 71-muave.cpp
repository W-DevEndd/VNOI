#include <deque>
#include <iostream>
#include <vector>

using namespace std;

struct Person {
    int id;
    int h;
};

void solve() {
    int n, k, m;
    cin >> n >> k >> m;
    // cout << n << ' ' << k << ' ' << m << '\n';

    vector<int> counts(n, 0);
    deque<Person> q;

    int h;
    for (int i = 0; i < n; i++) {
        cin >> h;
        q.push_back({i, h});
    }

    // for (auto foo : q) cout << foo.id << ": " << foo.h << "; ";
    // cout << '\n';

    for (int i = 0; i < m; i++) {
        auto p = q.front();
        q.pop_front();

        counts[p.id] += 1;
        if (p.h > k) q.push_back(p); 
    }

    for (int foo : counts) cout << foo << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/71.inp", "r", stdin);

    solve();

    return 0;
}
