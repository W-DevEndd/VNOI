#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Store {
    long long x;
    char type;
};

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<Store> stores(n);
    for (int i = 0; i < n; ++i) {
        cin >> stores[i].x >> stores[i].type;
    }
    
    sort(stores.begin(), stores.end(), [](const Store& a, const Store& b) {
        return a.x < b.x;
    });
    
    // Prefix sum can range from -n to +n. Offset by n.
    // first_occ[pref + n] stores the first index where this prefix sum occurred.
    vector<int> first_occ(2 * n + 2, -2);
    first_occ[0 + n] = -1; // Prefix sum 0 starts before index 0 (conceptual index -1)
    
    int current_pref = 0;
    long long max_len = 0;
    
    for (int j = 0; j < n; ++j) {
        if (stores[j].type == 'N') {
            current_pref += 1;
        } else {
            current_pref -= 1;
        }
        
        int idx = current_pref + n;
        if (first_occ[idx] != -2) {
            int i = first_occ[idx];
            long long start_x = (i == -1) ? stores[0].x : stores[i + 1].x;
            long long end_x = stores[j].x;
            max_len = max(max_len, end_x - start_x);
        } else {
            first_occ[idx] = j;
        }
    }
    
    // int foo = 0;
    // for (auto bar : stores) {
    //     foo += (bar.type == 'N' ? 1 : -1);
    // }
    // cout << foo << "\n";

    cout << max_len << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/88.inp", "r", stdin);
    solve();
    return 0;
}
