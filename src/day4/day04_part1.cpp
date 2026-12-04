#include <fstream>
#include <iostream>

int solve_day04_part1() {
    std::ifstream input("inputs/day04.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    std::string line;
    int total = 0;

    while (input >> line) {
        // if the string consists of a pattern its also gotta be at the start
        // check first char if it repeats entire string
        // if not check second one -> check if pattern repeats
        // and so on
        for (int lengthOfPattern = 1; lengthOfPattern <= line.size(); lengthOfPattern++) {
            bool valid = true;
            int currentPositionOfPattern = 0;
            std::string pattern = line.substr(0, lengthOfPattern);

            for (int positionInBarcode = 0; positionInBarcode < line.size(); positionInBarcode++) {
                if (line[positionInBarcode] != '?') {

                    if (pattern[currentPositionOfPattern] == '?') {
                        pattern[currentPositionOfPattern] = line[positionInBarcode];
                    }

                    else if (line[positionInBarcode] != pattern[currentPositionOfPattern]) {
                        valid = false;
                        break;
                    }
                }

                currentPositionOfPattern++;

                if (currentPositionOfPattern == lengthOfPattern) {
                    currentPositionOfPattern = 0;
                }
            }

            if (valid) {
                total += lengthOfPattern;
                break;
            }
        }
    }

    return total;
}