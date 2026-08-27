#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ifstream f("./files/29.inp");
    vector<string> bins;

    string x;
    while (f >> x) bins.push_back(x);
    f.close();
    
    for (string bi : bins) {
        int res = 0;
        // cout << bi << '\n';

        for (int i = 0; i < 7; i++) {
            int bit = bi[7 - i] - '0';
            res += bit * 1 << i;
        }
        res *= 1 - 2 * int(bi[0] - '0');
        cout << res << '\n';
    }
}
