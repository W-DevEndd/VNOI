#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

struct Element {
    long long sum;
    int i, j;

    bool operator>(const Element& other) const {
        return sum > other.sum;
    }
};

void solve() {
    int m, n, k;
    if (!(cin >> m >> n >> k)) return;

    vector<long long> a(m);
    vector<long long> b(n);

    for (int i = 0; i < m; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    priority_queue<Element, vector<Element>, greater<Element>> minHeap;

    for (int i = 0; i < m; ++i) {
        minHeap.push({a[i] + b[0], i, 0});
    }

    for (int step = 0; step < k; ++step) {
        Element curr = minHeap.top();
        minHeap.pop();

        cout << curr.sum << "\n";

        int i = curr.i;
        int j = curr.j;
        if (j + 1 < n) {
            minHeap.push({a[i] + b[j + 1], i, j + 1});
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("./files/75.inp", "r", stdin);

    solve();

    return 0;
}
