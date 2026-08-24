#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream inp("./files/20.inp");
    int n;
    vector<int> a;
    vector<pair<int, int>> dp;

    inp >> n;
    cout << n << '\n';

    for (int i = 0; i < n; i++) {
        int x;
        inp >> x;
        a.push_back(x);
    }
    // for (int i : a) cout << i << '\n';
    inp.close();

    dp.resize(a.size());
    dp[0] = { 0, a[0] };

    for (int i = 1; i < dp.size(); i++) {
        int prev_value  = dp[i - 1].second;
        int prev_length = dp[i - 1].first;

        int curr_value     = a[i];
        int value_if_merge = curr_value + prev_value;

        if (value_if_merge >= curr_value) dp[i] = { prev_length + 1, value_if_merge };
        else dp[i] = { 0, curr_value };

        cout << curr_value << ' ' << value_if_merge << '\n';
        cout << dp[i].first << ' ' << dp[i].second << '\n';
    }

    return 0;
}
