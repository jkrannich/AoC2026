#include <fstream>
#include <iostream>

int solve_day04_part2() {
    std::ifstream input("inputs/day04.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    std::string line;
    std::string barcode;
    int total = 0;

    // apparently >> operator already skips all whitespace
    while (input >> line) {
        barcode += line;
    }

    for (int lengthOfPattern = 1; lengthOfPattern <= barcode.size(); lengthOfPattern++) {
        bool valid = true;
        int currentPositionOfPattern = 0;
        std::string pattern = barcode.substr(0, lengthOfPattern);

        for (char positionInBarcode : barcode) {
            if (positionInBarcode != '?') {

                if (pattern[currentPositionOfPattern] == '?') {
                    pattern[currentPositionOfPattern] = positionInBarcode;
                }

                else if (positionInBarcode != pattern[currentPositionOfPattern]) {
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
            total = lengthOfPattern;
            break;
        }
    }

    return total;
}