#include<string>
#include<iostream>
#include<vector>
#include<map>
#include<fstream>
#include<algorithm>

std::vector<int> input;
std::vector<int> output;
std::map<int, int> occurences;

void readInput()
 {
    std::string line;
    std::ifstream inputFile ("input.txt");
    if (inputFile.is_open())
    {
        while ( std::getline(inputFile, line))
        {
            input.push_back(stoi(line));
        }
        inputFile.close();
    }

    else std::cout << "Unable to open file\n";
 }

int main() {
    readInput();

    for (int i : input) {
        if (occurences.count(i) == 0) {
            occurences[i] = 1;
        } else {
            occurences[i] = occurences[i] + 1;
        }
    }

    std::vector<std::pair<int, int>> ranked(
        occurences.begin(), occurences.end()
    );

    std::sort(ranked.begin(), ranked.end(), []
        (const auto& a, const auto& b) {
            return a.second < b.second; // For part 2 - just changed > to <
        }
    );

    long long result = static_cast<long long>(ranked[0].first) *
    ranked[1].first *
    ranked[2].first;

    std::cout << result << "\n";
    
    return 0;   
}
