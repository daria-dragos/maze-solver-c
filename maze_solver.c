/*
 * Maze solver using recursive backtracking.
 *
 * The maze is an n x n grid: 0 = free cell, 1 = wall.
 * The path starts at (0, 0) and must reach (n-1, n-1).
 * Movement is allowed in 8 directions (horizontal, vertical, diagonal).
 */

#include <stdio.h>

/* The 8 possible directions: each pair (dx[i], dy[i]) is one move. */
int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};
int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};

/*
 * Tries to find a path from (x, y) to the bottom-right corner.
 * Returns 1 if a path exists, 0 otherwise.
 * The path is printed in reverse order (from destination back to start),
 * because printing happens after the recursive call returns.
 */
int solve(int n, int maze[n][n], int visited[n][n], int x, int y) {
    /* Base case: reached the destination. */
    if (x == n - 1 && y == n - 1) {
        printf("(%d, %d)\n", x, y);
        return 1;
    }

    /* Mark the current cell so we don't walk in circles. */
    visited[x][y] = 1;

    /* Try all 8 directions. */
    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (nx >= 0 && nx < n && ny >= 0 && ny < n
            && maze[nx][ny] == 0 && visited[nx][ny] == 0) {
            if (solve(n, maze, visited, nx, ny)) {
                printf("(%d, %d)\n", x, y);
                return 1;
            }
        }
    }

    /* Backtrack: no direction worked, unmark and report failure. */
    visited[x][y] = 0;
    return 0;
}

int main() {
    int n;
    printf("Maze size: ");
    scanf("%d", &n);

    int maze[n][n];
    int visited[n][n];

    printf("Enter the maze (0 = free, 1 = wall):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &maze[i][j]);
            visited[i][j] = 0;
        }

    if (!solve(n, maze, visited, 0, 0))
        printf("No path exists!\n");

    return 0;
}
