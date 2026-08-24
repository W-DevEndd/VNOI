#include <fstream>
#include <iostream>
#include <vector>
using namespace std;



int main() {
    ifstream inp("./files/06.inp");

    int n;
    vector<vector<int>> matrix;
    int sum = 0;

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

    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];
    }
    cout << sum << '\n';
}
