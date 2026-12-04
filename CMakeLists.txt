cmake_minimum_required(VERSION 4.0)

project(aoc2026 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(aoc2026
        src/main.cpp
        src/day1/day01_part1.cpp
        src/day1/day01_part2.cpp
        src/day2/day02_part1.cpp
        src/day2/day02_part2.cpp
        src/day3/day03_part1.cpp
        src/day3/day03_part2.cpp
        src/day4/day04_part1.cpp
        src/day4/day04_part2.cpp
)
