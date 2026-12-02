#include <fstream>
#include <iostream>

int solve_day02_part1() {
    std::ifstream input("inputs/day02.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int currentPosition = 0;
    int totalDistance = 0;

    std::string line;

    while (input >> line) {
        for (const char color : line) {
            std::string colors = "roygbv";

            for (int i = 0; i < colors.size(); i++) {
                if (colors[i] == color) {
                    int currentIndex = currentPosition % 6;
                    int steps = (i - currentIndex + 6) % 6;

                    if (steps == 0) {
                        steps = 6;
                    }

                    currentPosition += steps;
                    totalDistance += steps;
                    break;
                }
            }
        }
    }

    return totalDistance;
}
