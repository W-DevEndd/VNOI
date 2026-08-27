#include <cmath>
#include <fstream>
#include <iostream>
#include <vector>

using namespace std;

int n;
vector<bool> p;
int mm = 0;
int m = 0;
int c = 0;

void h(int ci, int cm, int cmm, vector<int> mem) {
    if (cmm > n) return;
    // cout << cmm << ' ' << n << ' ';
    // cout << "[ ";
    // for (int a : mem) {
    //     cout << a << ' ';
    // }
    // cout << "]\n";
    if (cm == m) {
        // cout << cmm << '\n';
        c++;
        return;
    }
    for (int i = ci + 1; i < n + 1; i++) {
        if (p[i] == false) continue;
        int ccm = cm + 1;
        int ccmm = cmm + i;
        vector<int> cmem = mem;
        cmem.push_back(i);
        h(i, ccm, ccmm, cmem);
    }
    return;
}

int main() {
    ifstream inp("./files/25.inp");

    inp >> n;
    // cout << n << '\n';
    inp.close();

    p.resize(n + 1, true);
    p[0] = false;
    p[1] = false;

    for (int i = 2; i < sqrt(n) + 1; i++) {
        if (p[i] == false) continue;
        for (int j = i * 2; j < n + 1; j += i) p[j] = false;
    }

    for (int i = 0; i < n + 1; i++) {
        // cout << i << ' ' << (p[i] ? "true" : "false") << '\n';
        if (p[i] == false) continue;
        mm += i;
        if (mm > n) break;
        m++;
    }
    // cout << m << '\n';

    h(-1, 0, 0, {});
    cout << c << '\n';

    return 0;
}
