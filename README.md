# Advent of Code 2026

My solutions for Advent of Code 2026. All solutions implemented in C++ with STL only; no prewritten code.
The times denote cumulative submission times for each part. No external sources used apart from cppreference.

| Day | Puzzle | Part 1 Time | Part 2 Time | Solution |
| :-: | :--- | :---: | :---: | :---: |
| [1](#day-1) | Dusty Shed | `00:07:15` | `00:08:58` | [day_1](./day_1) |
| [2](#day-2) | Fulminating Farmland | `00:05:43` | `00:16:51` | [day_2](./day_2) |

---

### [Day 1](https://adventofcode.com/2026/day/1)

Simple implementation problem. Count ID appearances in map, copy to vector, sort by value/count,
and the answers are the products of the first/last three elements from the front/back of the vector.

### [Day 2](https://adventofcode.com/2026/day/2)

Another simple implementation problem for part 1. Part 2 we are given the optimal greedy algorithm
(at a given step, choose a remaining instruction that gives the largest jump).