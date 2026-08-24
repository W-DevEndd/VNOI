#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

string read_symm(string *str_ptr, int from_index) {
    string result;
    string str = *str_ptr;

    if (from_index + 1 == str.length()) return "";

    int i = 0;
    while (true) {
        char left_ch  = str[from_index - i];
        char right_ch = str[from_index + 1 + i];
        if (left_ch != right_ch) {
            i--;
            break;
        }

        if (from_index - i <= 0) break;
        if (from_index + 1 + i >= str.length() - 1) break;
        i++;
    }
    if (i < 0) return result;
    // cout << from_index << ' ' << i << '\n';
    result = str.substr(from_index - i, (i + 1) * 2);

    return result;
}

int main() {
    ifstream inp("./files/15.inp");
    string st;
    string symm_st;

    int max = -1;
    unordered_map<int, vector<string>> dp;

    inp >> st;
    // cout << st << '\n';
    inp.close();
    if(!st.length()) return 0;

    for (int i = 0; i < st.length() - 1; i ++) {
        symm_st = read_symm(&st, i);
        int l = symm_st.length();
        if (!l) continue;

        max = l > max ? l : max;
        dp[l].push_back(symm_st);
    }

    for (string s : dp[max]) {
        cout << s << '\n';
    }

    return 0;
}

