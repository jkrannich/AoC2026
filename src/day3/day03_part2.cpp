#include <fstream>
#include <iostream>
#include <set>

int solve_day03_part2() {
    std::ifstream input("inputs/day03.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    std::string line;
    std::set<std::pair<int, int>> trees;
    int r = 0;

    while (input >> line) {
        for (int c = 0; c < line.size(); c++) {
            if (line[c] == '#') {
                trees.insert({r, c});
            }
        }
        r++;
    }

    int count = 0;

    for (auto& tree1 : trees) {
        for (auto& tree2 : trees) {
            if (tree1 < tree2) {
                // tree1 + tree2 = potential side of square
                // gotta calc distanceRow and distanceColumns
                // calculate other two corners
                // check if exists
                // if yes count++
                int distanceRows = tree2.first - tree1.first;
                int distanceColumns = tree2.second - tree1.second;

                // calculate two corners by swapping distances
                // tree3 = bottom left corner of square
                // tree3 = (tree1Row + distanceColumns, tree1Col - distanceRow)
                std::pair tree3 = {tree1.first + distanceColumns, tree1.second - distanceRows};
                std::pair tree4 = {tree2.first + distanceColumns, tree2.second - distanceRows};

                if (trees.contains(tree3) && trees.contains(tree4)) {
                    count++;
                }
            }
        }
    }

    return count / 2;
}
