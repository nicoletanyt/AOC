#include <fstream>
#include <iostream>
#include <map>
#include <string>
using namespace std;

long long solve(ifstream &file) {
    string line;
    map<char, int> path = {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };
    map<char, int> counts;

    long long answer = 0;
    while (getline(file, line)) {
        string newPath = "";
        // get counts
        for (char c : line) {
            counts[c]++;
        }
        // new path
        for (char c : "rvbgyo") {
            newPath += string(counts[c], c);
        }
        char current = 'r';
        for (char c : newPath) {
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
