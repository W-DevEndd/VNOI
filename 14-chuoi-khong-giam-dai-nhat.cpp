#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ifstream inp("./files/14.inp");
    string st;
    vector<int> dp;

    int max = 0;
    int max_index = -1;

    inp >> st;
    // cout << st << '\n';
    inp.close();

    dp.resize(st.length(), 0);
    for (int i = 1; i < st.length(); i++) {
        if (st[i] < st[i - 1]) continue;

        dp[i] = dp[i - 1] + 1;
        if (dp[i] >= max) {
            max = dp[i];
            max_index = i;
        }
    }

    // for (int i : dp) {
    //     cout << i << ' ';
    // }
    // cout << '\n';

    cout << st.substr(max_index - max, max + 1) << '\n';
    return 0;
}
