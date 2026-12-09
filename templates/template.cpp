#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

long long solve(ifstream &file) {
    string line;
    while (getline(file, line)) {
    }
    return 0;
}

int main() {
    ifstream file("data.txt");

    if (!file.is_open()) {
        cerr << "Error: Could not open file.\n";
        return 1;
    }

    cout << solve(file) << "\n";
    return 0;
}
