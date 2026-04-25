
#include <algorithm>
#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <ostream>
#include <set>
#include <unordered_map>
#include <vector>

int main(int argc, char** argv) {
    int x;
    std::unordered_map<int, int> shoe_couts;
    std::set<int> left_shoes;
    std::vector<int> missing_shoes;

    while (std::cin >> x) {
        if (x == 0) continue;
        (shoe_couts[x] = shoe_couts[x] | 0)++;
        shoe_couts[-x] = shoe_couts[-x] | 0;
        left_shoes.insert(-std::abs(x));
    }
    for (int i : left_shoes) {
        int delta = shoe_couts[i] - shoe_couts[-i];
        if (delta == 0) continue;
        for (size_t j = 0; j < delta * (1 - (int)(delta < 0) * 2); j++)
            missing_shoes.push_back(i * (-1 + ((int)delta < 0) * 2));
    }

    std::sort(missing_shoes.begin(), missing_shoes.end());
    for (int shoe : missing_shoes)
        std::cout << shoe << " ";
    std::cout << std::endl;
    return 0;
}
