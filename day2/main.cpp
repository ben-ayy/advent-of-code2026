#include<string>
#include<iostream>
#include<vector>
#include<map>
#include<fstream>
#include<algorithm>

std::string input;
std::string waypoint = "_roygbv";
int pos = 1;
int output = 0;

void readInput()
 {
    std::string line;
    std::ifstream inputFile ("input.txt");
    if (inputFile.is_open())
    {
        while ( std::getline(inputFile, line))
        {
            input = line;
        }
        inputFile.close();
    }

    else std::cout << "Unable to open file\n";
}

void partOne()
{
    for (auto &c : input)
    {
        int nextPos = waypoint.find(c);
        std::cout << "current:  " << pos << " next: " << nextPos << "\n";

        if (nextPos == pos)
        {
            output += 6;
            std::cout << " next = pos moving 6 \n";
        }

        else if (nextPos > pos)
        {
            output += (nextPos - pos);
            std::cout << "moving " << (nextPos - pos) << "\n";
        }

        else
        {
            output += (6 - pos) + nextPos;
            std::cout << "moving " << (6 - pos) + nextPos << "\n";
        }

        pos = nextPos;
    }
}

void partTwo()
{
    std::string bestOrder = "rvbgyo";

    std::map<char, int> count;
    for (auto &c : input)
    {
        count[c] += 1;
    }

    output += count['r'] * 6;

    output += 5;
    output += (count['v'] - 1) * 6;

    output += 5;
    output += (count['b'] - 1) * 6;

    output += 5;
    output += (count['g'] - 1) * 6;

    output += 5;
    output += (count['y'] - 1) * 6;

    output += 5;
    output += (count['o'] - 1) * 6;
}

int main()
{
    readInput();

    // partOne();
    partTwo();

    std::cout << output << "!\n";

    return 0;
}