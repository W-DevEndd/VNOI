#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int check_time(int n, int x) {
    if (n == 0 || x >= 10) return 0;
    int last_victim_arrived_time = (n - 1) * x;
    int second_to_last_victim_done_time = (n - 1) * 10;
    return second_to_last_victim_done_time - last_victim_arrived_time;
}

int main() {
    ifstream inp("./files/23.inp");
    int t;
    int n;
    int x;

    inp >> t;

    for (int i = 0; i < t; i++) {
        inp >> n >> x;
        cout << check_time(n, x) << '\n';
    }
    inp.close();

    return 0;
}
