#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream f("./files/28.inp");
    string a;
    string b;

    string min_c = "";
    string max_c = "";

    f >> a >> b;
    cout << "So A = " << a << '\n';
    cout << "So B = " << b << '\n';
    f.close();

    int al = a.length();
    int bl = b.length();

    int i = -1;
    string tmp1;
    string tmp2;

    while (i < al - 1 && i < bl - 1) {
        i++;

        cout << i << '\n';

        // cout << a[i] << '\n';
        // cout << b[i] << '\n';
        tmp1 = string(1, a[i]) + b[i];
        tmp2 = string(1, b[i]) + a[i];
        cout << tmp1 << '\n';
        cout << tmp2 << '\n';
        cout << '\n';

        if (tmp1 > tmp2) {
            max_c += tmp1;
            min_c += tmp2;
        } else {
            max_c += tmp2;
            min_c += tmp1;
        }

    }

    cout << "Gia tri nho nhat cua so C: " << min_c << '\n';
    cout << "Gia tri lon nhat cua so C: " << max_c << '\n';

    return 0;
}
