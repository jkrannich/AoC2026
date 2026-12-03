#include <fstream>
#include <iostream>
#include <set>

int solve_day03_part1() {
    std::ifstream input("inputs/day03.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    std::string line;
    std::set<std::pair<int, int>> trees;
    int r = 0;

    while (input >> line) {
        // go row by row
        // from left to right
        // find first tree -> remember
        // keep going right
        // if no tree: no square, next row
        // if tree: go straight downwards from both trees
        // since its square, the distance between tree1 to tree 2 is distance u have to go down below
        // tree3 = tree2 - tree1
        // if both find tree -> square -> save
        // if one or no trees found: no square
        for (int c = 0; c < line.size(); c++) {
            if (line[c] == '#') {
                trees.insert({r, c});
            }
        }
        r++;
    }

    int count = 0;

    for (auto& [r1, c1] : trees) {
        for (auto& [r2, c2] : trees) {
            // same row and tree2 is right of tree1
            if (r2 == r1 && c2 > c1) {
                int distance = c2 - c1;
                // go downwards by distance to check corners
                if (trees.contains({r1 + distance, c1}) && trees.contains({r1 + distance, c2})) {
                    count++;
                }
            }
        }
    }

    return count;
}
