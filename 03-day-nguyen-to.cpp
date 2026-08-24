#include <fstream>
#include <iostream>
#include <cmath>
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
    int num;

    vector<int> primes;
    string out = "";
    
    ifstream inp_f("files/03.inp");
    ofstream out_f("files/03.out");

    while (inp_f >> num) {
        if (is_prime(num)) {
            out += to_string(num) + " ";
        }
    }

    out_f << out;
    inp_f.close();





    return 0;
}

