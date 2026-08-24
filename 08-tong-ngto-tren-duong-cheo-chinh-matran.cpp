#include <cmath>
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;



bool check_ngto(int n) {
    if (n < 2) return false;

    for (int i = 2; i < (int)sqrt(n) + 1; i++) {
        if (n % i ==0) return false;
    }

    return true;
}



int main() {
    ifstream inp("./files/08.inp");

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

    for (long long i = 0; i < n; i++) {
        for(long long j = i + 1; j < n; j++) {
            // cout << matrix[i][j] << " ";
            if (check_ngto(matrix[i][j])) sum += matrix[i][j];
        }
        // cout << '\n';
    }

    // cout << '\n';
    cout << sum << '\n';
}
