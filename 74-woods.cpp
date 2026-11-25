#include <iostream>
#include <vector>
#include <queue>
#include <cstdio>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    // cout << n << '\n';

    priority_queue<long long, vector<long long>, greater<long long>> pq;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        // cout << x << ' ';
        pq.push(x);
    }
    // cout << '\n';

    long long total_cost = 0;

    while (pq.size() > 1) {
        long long first = pq.top();
        pq.pop();

        long long second = pq.top();
        pq.pop();

        long long merged = first + second;
        total_cost += merged;
        pq.push(merged);
    }

    cout << total_cost << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/74.inp", "r", stdin);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}
