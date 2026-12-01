# Advent of Code 2026

My solutions for Advent of Code 2026. All solutions implemented in C++ with STL only; no prewritten code.
The times denote cumulative submission times for each part. No external sources used apart from cppreference.

| Day | Puzzle | Part 1 Time | Part 2 Time | Solution |
| :-: | :--- | :---: | :---: | :---: |
| [1](#day-1) | Dusty Shed | `00:07:15` | `00:08:58` | [day_1](./day_1) |

---

### [Day 1](https://adventofcode.com/2026/day/1)

Simple implementation problem. Count ID appearances in map, copy to vector, sort by value/count,
and the answers are the products of the first/last three elements from the front/back of the vector.