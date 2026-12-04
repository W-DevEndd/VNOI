#include <iostream>
#include <vector>
#include <map>

using namespace std;

void solve() {
    int n;
    long long k;
    if (!(cin >> n >> k)) return;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    map<long long, long long> prefix_counts;
    prefix_counts[0] = 1;
    long long current_prefix_sum = 0;
    long long ans = 0;

    for (int i = 0; i < n; i++) {
        current_prefix_sum += (a[i] - k);
        if (prefix_counts.find(current_prefix_sum) != prefix_counts.end()) {
            ans += prefix_counts[current_prefix_sum];
        }
        prefix_counts[current_prefix_sum]++;
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/79.inp", "r", stdin);

    solve();

    return 0;
}
