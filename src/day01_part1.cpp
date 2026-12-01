#include <algorithm>
#include <iosfwd>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

int solve_day01_part1() {

    std::unordered_map<int, int> idCounts;

    std::ifstream input("inputs/day01.txt");

    if (!input.is_open()) {
        std::cerr << "Could not open file" << '\n';
        return 1;
    }

    int number;

    // 421 -> 2
    // 40 -> 5
    // 67 -> 8
    while (input >> number) {
        idCounts[number]++;
    }

    for (auto i : idCounts)
        std::cout << i.first << ": " << i.second
        << std::endl;

    std::vector<std::pair<int, int>> sortedIds;

    for (const auto& [id, count] : idCounts) {
        sortedIds.emplace_back(id, count);
    }

    // 67 -> 8
    // 40 -> 5
    // 421 -> 2
    std::sort(sortedIds.begin(), sortedIds.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });

    int result{1};

    for (int i = 0; i < 3; i++) {
        result *= sortedIds[i].first;
    }

    input.close();

    return result;
}
