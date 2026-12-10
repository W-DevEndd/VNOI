#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

void solve() {
    int t;
    if (!(cin >> t)) return;
    
    // int foo = 0;
    // for (int bar = 0; bar < t; ++bar) {
    //     foo++;
    // }
    // cout << foo << "\n";

    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        
        int start = -1, target = -1;
        for (int i = 0; i < n; ++i) {
            if (s[i] == 'X') start = i;
            if (s[i] == 'V') target = i;
        }
        
        vector<bool> visited(n, false);
        queue<int> q;
        
        if (start != -1) {
            q.push(start);
            visited[start] = true;
        }
        
        bool found = false;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            
            if (u == target) {
                found = true;
                break;
            }
            
            int nxt[2] = {u - k, u + k};
            for (int v : nxt) {
                if (v >= 0 && v < n && !visited[v] && s[v] != '#') {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
        
        if (found) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("files/92.inp", "r", stdin);
    solve();
    return 0;
}
