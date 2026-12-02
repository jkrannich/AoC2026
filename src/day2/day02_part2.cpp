#include <fstream>
#include <iostream>

int solve_day02_part2() {
    std::ifstream input("inputs/day02.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int currentPosition = 0;
    int totalDistance = 0;

    std::string line;

    int counts[6] = {};

    while (input >> line) {
        std::string colors = "roygbv";

        for (const char color : line) {
            for (int i = 0; i < 6; i++) {
                if (colors[i] == color) {
                    counts[i]++;
                    break;
                }
            }
        }
    }

    int total = 0;

    for (const int n : counts) {
        total += n;
    }

    for (int step = 0; step < total; step++) {
        int bestSteps{};
        int bestColor{};

        for (int i = 0; i < 6; i++) {
            if (counts[i] == 0) {
                continue;
            }

            int currentIndex = currentPosition % 6;
            int steps = (i - currentIndex + 6) % 6;
            if (steps == 0) {
                steps = 6;
            }

            if (steps > bestSteps) {
                bestSteps = steps;
                bestColor = i;
            }
        }

        counts[bestColor]--;
        currentPosition += bestSteps;
        totalDistance += bestSteps;
    }

    return totalDistance;
}