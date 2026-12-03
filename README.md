# Advent of Code 2026

My solutions for Advent of Code 2026. All solutions implemented in C++ with STL only; no prewritten code.
The times denote cumulative submission times for each part. No external sources used apart from cppreference.

| Day | Puzzle | Part 1 Time | Part 2 Time | Solution |
| :-: | :--- | :---: | :---: | :---: |
| [1](#day-1) | Dusty Shed | `00:07:15` | `00:08:58` | [day_1](./day_1) |
| [2](#day-2) | Fulminating Farmland | `00:05:43` | `00:16:51` | [day_2](./day_2) |
| [3](#day-3) | Foggy Forest | `00:04:54` | `00:42:24` | [day_3](./day_3) |

---

### [Day 1](https://adventofcode.com/2026/day/1)

Simple implementation problem. Count ID appearances in map, copy to vector, sort by value/count,
and the answers are the products of the first/last three elements from the front/back of the vector.

### [Day 2](https://adventofcode.com/2026/day/2)

Another simple implementation problem for part 1. Part 2 we are given the optimal greedy algorithm
(at a given step, choose a remaining instruction that gives the largest jump).

### [Day 3](https://adventofcode.com/2026/day/3)
Assume the grid is $n$ x $m$. My solution uses the fact that the positions of the top left and top right
corners of a square uniquely determine the positions of the other two corners. So, we can use nested loops
to iterate through all possible top left-top right combinations and check if the square uniquely determined
by them fits in the grid and has trees at all of its corners. This takes $O(nm^2)$ time for part 1 and
$O(n^2m^2)$ time for part 2 (since we add an additional degree of freedom by allowing rotations). Since $n = m
\approx 140$ here, we can get away with these not-so-great time complexities. This solution takes about half a
second to run on my machine. Adding a check to skip fitting the top right corner if the top left doesn't contain
a tree speeds this up by about 10x. We could take this idea further and make a list of all tree locations and
pairwise iterate through this using each pair of trees as the top left and top right corners. This would be
significantly faster than my current approach.