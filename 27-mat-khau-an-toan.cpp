#include <cctype>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main () {
    ifstream f("./files/27.inp");
    string s;
    int ans;

    f >> s;
    cout << s << '\n';
    f.close();
    int n = s.length();

    for (int i = 0; i < n - 8; i++) {
        int len = 0;
        bool has_d = false;
        bool has_l= false;
        bool has_u = false;

        for(int j = i; j < n; j++) {
            char c = s[j];
            len++;
            if (isdigit(c)) has_d = true;
            if (islower(c)) has_l = true;
            if (isupper(c)) has_u = true;
            
            if (has_d && has_l && has_u && len >= 8) ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}
