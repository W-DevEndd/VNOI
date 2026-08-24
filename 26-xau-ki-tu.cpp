#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ifstream f("./files/26.inp");
    string s;
    int len_s;
    bool number_first = false;
    vector<string> sl;
    vector<int> nl;

    string res = "";

    f >> s;
    // cout << s << '\n';
    f.close();
    len_s = s.length();


    number_first = isdigit(s[0]);
    bool int_reading = false;
    string x = "";
    unsigned int y = 0;
    for (int i = 0; i < len_s; i++) {
        char ch = s[i];
        if (isdigit(ch)) {
            if (!int_reading) {
                if (!x.empty()) sl.push_back(x);
                x = "";
            }
            int_reading = true;
            y = (y * 10) + int(ch - '0');
        } else {
            if (int_reading) {
                if (y != 0) nl.push_back(y);
                y = 0;
            }
            int_reading = false;
            x += ch;
        }
    }
    if (int_reading) nl.push_back(y);
    else sl.push_back(x);

    sort(nl.begin(), nl.end());

    // cout << number_first << '\n';
    // for (string it : sl) cout << it << ' ';
    // cout << '\n';
    // for (int it : nl) cout << it << ' ';
    // cout << '\n';

    int p1 = 0, p2 = 0;

    while (p1 < nl.size() || p2 < sl.size()) {
        if (number_first && p1 < nl.size() || p2 >= sl.size()) {
            res += to_string(nl[p1++]);
            number_first = false;
        } else {
            res += sl[p2++];
            number_first = true;
        }
    }

    cout << res << '\n';

    return 0;
}
