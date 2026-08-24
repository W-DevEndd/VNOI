#include <cctype>
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ifstream inp("./files/11.inp");
    string a;
    string x;

    vector<int> trashCharPos;

    // Nhap, khong lay khoang trang
    while (inp >> x) a += ' ' + x;
    // xoa khoang trang dau
    a.erase(0, 1);

    // duyet chuoi
    bool isUpper = true;
    for (int i = 0; i < a.length(); i++) {
        char ch = a[i];
        //bo qua dau cach
        if (ch == ' ') {
            // sau dau cach => Viet Hoa
            isUpper = true;
            continue;
        }
        // kiem tra chu tu a-z A-Z
        if (isalpha(ch)) {
            // chuan hoa: viet hoa, viet thuong...
            a[i] = isUpper ? toupper(ch) : tolower(ch);
            // viet thuong
            isUpper = false;
        } else {
            // danh dau tu tu rac (123@$^)
            trashCharPos.push_back(i);
        }
    }

    // xoa ky tu rac
    for (int i = trashCharPos.size() - 1; i >= 0; i--) a.erase(trashCharPos[i], 1);

    cout << a << '\n';
}
