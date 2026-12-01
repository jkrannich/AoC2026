#include <algorithm>
#include <iosfwd>
#include <fstream>
#include <iostream>
#include <numeric>
#include <queue>

int solve_day01() {

    std::vector<int> threeHighestNumbers;

    std::ifstream input("inputs/day01.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int number;

    while (input >> number) {
        if (threeHighestNumbers.size() < 3) {
            threeHighestNumbers.push_back(number);
        } else {
            std::sort(threeHighestNumbers.begin(), threeHighestNumbers.end(), std::greater<int>());
            // sort by largest so largest is at top
            // if current number > largest number -> add and remove smallest?
            if (number > threeHighestNumbers[0]) {
                threeHighestNumbers.pop_back();
                threeHighestNumbers.push_back(number);
            }
        }
    }

    input.close();

    int result = std::accumulate(threeHighestNumbers.begin(), threeHighestNumbers.end(), 0);

    return result;
}
