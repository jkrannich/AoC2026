#include <iosfwd>
#include <unordered_map>
#include <fstream>
#include <iostream>

int solve_day01() {

    std::unordered_map<int, int> threeHighestNumbers;

    std::ifstream input("inputs/day01.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int number;

    while (input >> number) {
        std::cout << number << '\n';
    }

    input.close();

    return 0;
}
