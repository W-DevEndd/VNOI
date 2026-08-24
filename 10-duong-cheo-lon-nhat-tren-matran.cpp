#include <cmath>
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;



int main() {
    ifstream inp("./files/10.inp");

    int n;
    vector<vector<int>> matrix;
    int sum_d1 = 0;
    int sum_d2 = 0; 

    inp >> n;

    for (long long i = 0; i < n; i++) {
        matrix.push_back({});
        for (long long j = 0; j < n; j++) {
            int a;
            inp >> a;
            matrix[i].push_back(a);
        }
    }

    // Test
    // for (vector<int> row : matrix) {
    //     for (int el : row) {
    //         cout << el << ' ';
    //     }
    //     cout << '\n';
    // }
    // cout << '\n';

    for (long long i = 0; i < n; i++) {
        sum_d1 += matrix[i][i];
        sum_d2 += matrix[i][n - 1 - i];
    }

    // cout << sum_d1 << '\n';
    // cout << sum_d2 << '\n';

    // In ra max d1, d2
    cout << int(sum_d1 > sum_d2) * sum_d1 + int(sum_d1 <= sum_d2) * sum_d2 << "\n";
}
