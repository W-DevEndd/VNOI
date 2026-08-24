#include <cctype>
#include <fstream>
#include <math.h>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

bool is_prime(int n) {
    if (n < 2) return false;

    for (int i = 2; i < (int)sqrt(n) + 1; i++) {
        if (n % i ==0) return false;
    }

    return true;
}

int main() {
    string line;

    // read line
    ifstream input_f("./files/05.inp");
    while (getline(input_f, line)) {
        vector<int> day_ngto;
        int sum = 0;

        // split int
        bool hasDigit = false;
        string digit = "";

        for (long long i = 0; i <= line.length(); i++) {
            if (isdigit(line[i]) && i < line.length()) {
                hasDigit = true;
                digit += line[i];
            } else {
                if (digit != "") {
                    int inter = stoi(digit);
                    if (is_prime(inter)) day_ngto.push_back(inter);
                }
                hasDigit = false;
                digit = "";
            }
        }

        sum += day_ngto[0];
        cout << day_ngto[0];

        for (long long i = 1; i < day_ngto.size(); i++) {
            sum += day_ngto[i];
            cout << "+" << day_ngto[i];
        }

        cout << "=" << sum << "\n";
    }
    return 0;
}
