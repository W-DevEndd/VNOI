
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int fib(int n) {
    std::vector<int> dp;
    dp.push_back(0);
    dp.push_back(1);
    dp.push_back(1);

    if (n > 2) {
        for (int i = 3; i <= n; i++) {
            dp.push_back(dp[i - 1] + dp[i - 2]);
        }
    }

    return dp[n];
}

int main() {
    int num;
    string out = "";

    ifstream inp_f("files/04.inp");
    ofstream out_f("files/04.out");
    inp_f >> num;
    inp_f.close();

    for (int i = 0; i <= num; i++) {
        out += to_string(fib(i)) + " ";
    }

    out_f << out;
    out_f.close();

    return 0;
}
