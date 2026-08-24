#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int m;
int min_step = 0;

void jump(const vector<char>* curr_conf_ptr, int opos, vector<string> all_conf) {
    vector<char> curr_conf = *curr_conf_ptr;
    vector<pair<int, int>> swap_p;
    char cl1, cl2;
    char cr1, cr2;

    int pl1 = opos - 1;
    int pl2 = opos - 2;
    int pr1 = opos + 1;
    int pr2 = opos + 2;

    if (!(pl1 < 0)) cl1 = curr_conf[pl1];
    if (!(pl2 < 0)) cl2 = curr_conf[pl2];
    if (!(pr1 >= curr_conf.size())) cr1 = curr_conf[pr1];
    if (!(pr2 >= curr_conf.size())) cr2 = curr_conf[pr2];

    cout << cl2 << ' ' << cl1 << ' ' << cr1 << ' ' << cr2 << '\n';

    if (cl1 == 'A') swap_p.push_back({opos, pl1});
    if (cr1 == 'B') swap_p.push_back({opos, pr1});

    if (cl1 == 'B' && cl2 == 'A') swap_p.push_back({opos, pl2});
    if (cr1 == 'A' && cr2 == 'B') swap_p.push_back({opos, pr2});

    for (pair<int, int> p : swap_p) {
        cout << p.first << ' ' << p.second << '\n';
    }
}

void solve() {
    ifstream f("files/38.inp");

    f >> m;
    cout << m << '\n';
    f.close();

    vector<char> config(m * 2 + 1, 'O');

    for (int i = 0; i < m; i++) {
        config[i] = 'A';
        config[m * 2 - i] = 'B';
    }

    cout << "Cau hinh dau tien ";
    for (char c : config) {
        cout << c;
    }
    cout << '\n';

    jump(&config, m, {});

    cout << min_step << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
