#include <fstream>
#include <iostream>

int solve_day02_part1() {
    std::ifstream input("inputs/day02.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int distance{};

    std::string line;

    while (input >> line) {
        for (const char color : line) {
            switch (color) {
                case 'r': distance += 6; break;
                case 'o': distance += 1; break;
                case 'y': distance += 2; break;
                case 'g': distance += 3; break;
                case 'b': distance += 4; break;
                case 'v': distance += 5; break;
            }
        }
    }

    return distance;
}
