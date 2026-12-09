#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

int main() {
    ifstream file("data.txt");

    if (!file.is_open()) {
        cerr << "Error: Could not open file.\n";
        return 1;
    }

    map<int, int> counts;
    string line;
    long long answer = 1;

    while (getline(file, line)) {
        counts[stoi(line)]++;
    }
    vector<pair<int, int>> vec(counts.begin(), counts.end());

    std::sort(vec.begin(), vec.end(),
              [](const auto &a, const auto &b) { return a.second > b.second; });

    for (int i = 0; i < 3; i++) {
        answer *= vec[i].first;
    }
    cout << answer << "\n";

    return 0;
}
