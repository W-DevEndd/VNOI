#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
#include <climits>

using namespace std;

int n;
vector<int> stw;
int total_weight;

int min_delta = INT_MAX;
pair<int, int> min_w_pair;

pair<int, int> dp1;
vector<pair<int, int>> dp2;

void student_hunter(int current_v, int remaining, int current_i) {
    if (remaining <= 0) {
        //cout << current_v << ' ' << total_weight - current_v << '\n';
        dp2.push_back({current_v, total_weight - current_v});
        return;
    }
    for (int i = current_i + 1; i < n; i++) {
        int v = current_v + stw[i];
        int r = remaining - 1;
        student_hunter(v, r, i);
    }
}

int main() {
    ifstream inp("./files/24.inp");
    inp >> n;
    int x;
    for (int i = 0; i < n; i++) {
        inp >> x;
        total_weight += x;
        stw.push_back(x);
    }

    cout << n << '\n';
    for (int w : stw) cout << w << ' ';
    cout << '\n';
    inp.close();

    dp1.first = n / 2;
    dp1.second = n - (n / 2);

    student_hunter(0, dp1.second, -1);
    for (pair<int, int> p : dp2) {
        int delta = abs(p.first - p.second);
        if (delta <= min_delta) {
            min_delta = delta;
            min_w_pair = p;
        }
    }

    cout << dp1.first << ' ' << min_w_pair.first << '\n';
    cout << dp1.second << ' ' << min_w_pair.second << '\n';
    return 0;
}
