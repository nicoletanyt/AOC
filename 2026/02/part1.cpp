#include <fstream>
#include <iostream>
#include <map>
#include <string>
using namespace std;

long long solve(ifstream &file) {
    string line;
    // string path = "roygbv";
    map<char, int> path = {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };

    long long answer = 0;
    while (getline(file, line)) {
        char current = 'r';
        for (char c : line) {
            if (current == c)
                answer += 6;
            else {
                if (path[current] >= path[c]) {
                    answer += 6 - path[current] + path[c];
                } else {
                    answer += path[c] - path[current];
                }
            }

            current = c;
        }
    }
    return answer;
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
