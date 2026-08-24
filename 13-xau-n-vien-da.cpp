#include <fstream>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ham lay danh sach chuoi doi xung
vector<string> split_symm(string *str_ptr, int range) {

    string str = *str_ptr;
    vector<string> result;

    for (int i = 0; i < range; i++) {
        string symm_str(range, '$');
        char middle_ch = str[i + (range / 2)];
        bool is_symm = true;

        symm_str[range / 2] = middle_ch;
        for (int c = 0; c < range / 2; c++) {
            char left_ch = str[i + c];
            char right_ch = str[i + range - 1 - c];
            // cout << left_ch << ' ' << right_ch << '\n';

            // QUAN TRONG: so sanh doi xung
            if (left_ch != right_ch) {
                is_symm = false;
                break;
            }

            // dien tung vien da thieu vao o thieu
            symm_str[c] = left_ch;
            symm_str[range - 1 - c] = right_ch;
        }
        // them chuoi doi xung vao ds
        if (is_symm) result.push_back(symm_str);
        // cout << '\n';
    }
    // cout << '\n';

    return result;
}

int main() {
    ifstream inp("./files/13.inp");

    string s;
    int s_length;
    string s2;
    vector<string> s_out;

    inp >> s;
    // noi 2 dau cua chuoi
    s2 = s + s;

    // cout << s << '\n';
    // lay ds xau doi xung
    s_out = split_symm(&s2, s.length());

    // in ra cac khoa xau doi xung
    for (string ss : s_out) cout << ss << '\n';
    return 0;
}
