#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;

int main() {
    ifstream inp("./files/19.inp");
    string st;

    inp >> st;
    sort(st.begin(), st.end());

    // cout << st << '\n';
    // cout << n << '\n';

    do {
        cout << st << '\n';
    } while (next_permutation(st.begin(), st.end()));
    inp.close();
    return 0;
}
