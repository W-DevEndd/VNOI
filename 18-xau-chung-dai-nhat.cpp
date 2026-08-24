#include <fstream>
#include <iostream>
#include <map>
#include <utility>
#include <vector>

using namespace std;

string get_max_sst(string* s1_ptr, string* s2_ptr) {
    string result;
    string s1 = *s1_ptr;
    string s2 = *s2_ptr;
    vector<vector<int>> dp;
    map<pair<int, int>, int> dp2;

    int max = 0;
    pair<int, int> max_index;

    dp.resize(s1.length() + 1, {});
    for (int i = 0; i < dp.size(); i++) dp[i].resize(s2.length() + 1, 0);


    for (int i = 1; i < dp.size(); i++) {
        for (int j = 1; j < dp[i].size(); j++) {
            char ch1 = s1[i - 1];
            char ch2 = s2[j - 1];
            // cout << ch1 << ' ' << ch2 << '\n';
            // cout << i << ' ' << j << '\n';

            if (!(ch1 == ch2)) continue;

            dp[i][j] = dp[i - 1][j - 1] + 1;
            int ch_length = dp[i][j];
            dp2[{i - dp[i][j], j - dp[i][j]}] = dp[i][j];
        }
    }

    // for (auto c : dp) {
    //     for (int it : c) {
    //         cout << it << ' ';
    //     }
    //     cout << '\n';
    // }
    for (auto it : dp2) {
        // cout << it.first.first << '~' << it.first.second << ": " << it.second << '\n';
        if (it.second >= max) {
            max = it.second;
            max_index = it.first;
        }
    }
    result = s1.substr(max_index.first, max);

    return result;
}

int main() {
    ifstream inp("./files/18.inp");
    string st1;
    string st2;
    string sst;

    inp >> st1 >> st2;
    // cout << st1 << '\n' << st2 << '\n';
    inp.close();

    sst = get_max_sst(&st1, &st2);

    cout << sst << '\n';

    return 0;
}
