#include <cmath>
#include <fstream>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ifstream inp("./files/21.inp");
    vector<vector<char>> board;
    int maxx = 0;

    string x;
    int i = 0;
    while (inp >> x) {
        board.push_back({});
        // cout << x << '\n';
        for (char ch : x) {
            board[i].push_back(ch);
            //cout << ch << ' ';
        }
        i++;
        // cout << '\n';
    }

    // test
    // for (auto a : board) {
    //     for(char b : a) {
    //         cout << b << ' ';
    //     }
    //     cout << '\n';
    // }
    inp.close();
    const int H = board.size();
    const int W = board[1].size();
    // cout << H << '\n';
    // cout << W << '\n';

    vector<vector<int>> dp_v (H + 1, vector<int>(W + 2, 0));
    vector<vector<int>> dp_h (H + 1, vector<int>(W + 2, 0));
    vector<vector<int>> dp_c (H + 1, vector<int>(W + 2, 0));
    vector<vector<int>> dp_bc(H + 1, vector<int>(W + 2, 0));

    for (int i = 1; i <= H; i++) {
        for (int j = 1; j <= W; j++) {
            char ch = board[i - 1][j - 1];
            // cout << ch << ' ';
            if (ch != '0') {
                // cout << ch << ' ';
                dp_v[i][j]  = dp_v [i - 1][j]     + 1;
                dp_h[i][j]  = dp_h [i]    [j - 1] + 1;
                dp_c[i][j]  = dp_c [i - 1][j - 1] + 1;
                dp_bc[i][j] = dp_bc[i - 1][j + 1] + 1;
                maxx = max(dp_v[i][j], maxx);
                maxx = max(dp_h[i][j], maxx);
                maxx = max(dp_c[i][j], maxx);
                maxx = max(dp_bc[i][j], maxx);
            }
        }

        // cout << '\n';
    }

    cout << maxx << '\n';
    return 0;
}
