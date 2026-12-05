#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    // cout << n << "\n";

    unordered_map<string, int> dict_counts;

    for (int i = 0; i < n; i++) {
        int type;
        string s;
        cin >> type >> s;
        // cout << type << " " << s << "\n";

        if (type == 1) {
            dict_counts[s]++;
        } else if (type == 2) {
            auto it = dict_counts.find(s);
            if (it != dict_counts.end()) {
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
    freopen("files/81.inp", "r", stdin);

    solve();

    return 0;
}
