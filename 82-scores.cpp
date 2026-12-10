#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

void solve() {
    int q;
    if (!(cin >> q)) return;
    // cout << q << "\n";

    unordered_map<string, int> scores;

    for (int i = 0; i < q; i++) {
        int type;
        string name;
        cin >> type >> name;
        // cout << type << " " << name << " ";

        if (type == 1) {
            int points;
            cin >> points;
            // cout << points << "\n";
            scores[name] += points;
        } else if (type == 2) {
            // cout << "\n";
            scores.erase(name);
        } else if (type == 3) {
            // cout << "\n";
            auto it = scores.find(name);
            if (it != scores.end()) {
                cout << it->second << "\n";
            } else {
                cout << 0 << "\n";
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/82.inp", "r", stdin);

    solve();

    return 0;
}
