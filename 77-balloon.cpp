#include <vector>
#include <iostream>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    long long t1, w1;
    cin >> t1 >> w1;
    vector<pair<long long, long long>> teams;
    for (int i = 2; i <= n; ++i) {
        long long t, w;
        cin >> t >> w;
        teams.push_back({t, w});
    }
    int best_rank = n;
    while (true) {
        int above = 0;
        long long min_need = -1;
        int target_idx = -1;
        for (int i = 0; i < (int)teams.size(); ++i) {
            if (teams[i].first > t1) {
                above++;
                long long need = teams[i].second - teams[i].first + 1;
                if (min_need == -1 || need < min_need) {
                    min_need = need;
                    target_idx = i;
                }
            }
        }
        best_rank = min(best_rank, above + 1);
        if (target_idx == -1 || min_need > t1) {
            break;
        }
        t1 -= min_need;
        teams.erase(teams.begin() + target_idx);
    }
    cout << best_rank << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("./files/77.inp", "r", stdin);
    solve();
    return 0;
}
