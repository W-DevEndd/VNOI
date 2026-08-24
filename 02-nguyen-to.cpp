#include <fstream>
#include <iostream>
#include <cmath>
#include <ostream>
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
    
    ifstream inp_f("files/02.inp");
    ofstream out_f("files/02.out");

    inp_f >> num;
    inp_f.close();


    out_f << num  << " " << (is_prime(num) ? "Là số nguyên tố" : "Không phải số nguyên tố") << endl;
    out_f.close();



    return 0;
}

