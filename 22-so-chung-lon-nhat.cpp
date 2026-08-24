#include <iostream>
#include <fstream>
#include <unordered_map>
#include <cmath>

using namespace std;

int main() {
    ifstream inp("./files/22.inp");
    string s1;
    string s2;
    int s1_len;
    int s2_len;

    inp >> s1 >> s2;

    cout << s1 << '\n';
    cout << s2 << '\n';
    return 0;
}
