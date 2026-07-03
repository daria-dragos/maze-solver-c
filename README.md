# Maze Solver in C

A pathfinding program that solves an `n x n` maze using **recursive backtracking**, written as part of my first-year Programming Techniques course at Politehnica University of Timișoara.

## How it works

- The maze is a grid of `0` (free cell) and `1` (wall).
- The path starts at the top-left corner `(0, 0)` and must reach the bottom-right corner `(n-1, n-1)`.
- Movement is allowed in **8 directions** (horizontal, vertical and diagonal).
- The algorithm explores directions recursively; when it hits a dead end, it *backtracks* — it unmarks the cell and tries a different route.
- A `visited` matrix prevents the search from walking in circles.

The path is printed in reverse (destination → start), since each position is printed after its recursive call succeeds.

## Build and run

```bash
gcc -Wall -o maze maze_solver.c
./maze
```

## Example

Input:

```
5
0 1 0 0 0
0 1 0 1 0
0 0 0 1 0
1 1 0 1 0
0 0 0 1 0
```

Output (path from destination back to start):

```
(4, 4)
(3, 4)
(2, 4)
(1, 4)
(0, 4)
(0, 3)
(0, 2)
(1, 2)
(2, 2)
(2, 1)
(2, 0)
(1, 0)
(0, 0)
```

## Possible improvements

- Store the path in an array and print it start → destination
- Read the maze from a file instead of stdin
- Find the shortest path (BFS) instead of the first path found
