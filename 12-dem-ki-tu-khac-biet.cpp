#include <fstream>
#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int main() {
    ifstream inp("./files/12.inp");
    string st;
    // khoi tao danh sach khong trung 
    unordered_set<char> characters;

    // nhap chuoi
    inp >> st;
    for (char ch : st) {
        // chen ki tu vao danh sach 
        characters.insert(ch);
    }

    // in ra so ky tu khac nhau  
    cout << characters.size() << '\n';
}
