#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <cstdio>

using namespace std;

struct Team {
    long long balloons;
    long long weight;

    bool operator<(const Team& other) const {
        return balloons < other.balloons;
    }
};

void solve() {
    int n;
    if (!(cin >> n)) return;

    long long kujoh_balloons, kujoh_weight;
    cin >> kujoh_balloons >> kujoh_weight;

    vector<Team> others;
    for (int i = 1; i < n; ++i) {
        long long t, w;
        cin >> t >> w;
        others.push_back({t, w});
    }

    sort(others.rbegin(), others.rend());

    priority_queue<long long, vector<long long>, greater<long long>> cost_to_disqualify;
    int idx = 0;

    while (idx < (int)others.size() && others[idx].balloons > kujoh_balloons) {
        cost_to_disqualify.push(others[idx].weight - others[idx].balloons + 1);
        idx++;
    }

    int best_rank = (int)cost_to_disqualify.size() + 1;

    while (!cost_to_disqualify.empty()) {
        long long needed = cost_to_disqualify.top();
        cost_to_disqualify.pop();

        if (kujoh_balloons >= needed) {
            kujoh_balloons -= needed;

            while (idx < (int)others.size() && others[idx].balloons > kujoh_balloons) {
                cost_to_disqualify.push(others[idx].weight - others[idx].balloons + 1);
                idx++;
            }

            int current_rank = (int)cost_to_disqualify.size() + 1;
            if (current_rank < best_rank) {
                best_rank = current_rank;
            }
        } else {
            break;
        }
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

