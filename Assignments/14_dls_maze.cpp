#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> maze = {
    {0, 0, 0, 0},
    {0, 1, 0, 1},
    {0, 0, 0, 0},
    {1, 1, 0, 0}
};
int n = 4;
int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};

bool dls(int r, int c, int depth, vector<vector<bool>>& visited) {
    if (r == n - 1 && c == n - 1) {
        cout << "Reached destination in Maze using DLS within depth limit!\n";
        return true;
    }

    if (depth == 0) return false;

    visited[r][c] = true;

    for (auto move : moves) {
        int nx = r + move[0];
        int ny = c + move[1];
        if (nx >= 0 && nx < n && ny >= 0 && ny < n && maze[nx][ny] == 0 && !visited[nx][ny]) {
            if (dls(nx, ny, depth - 1, visited)) return true;
        }
    }
    visited[r][c] = false; // backtrack
    return false;
}

int main() {
    int maxDepth = 3;
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    cout << "DLS Maze problem (Max Depth = " << maxDepth << "):\n";
    if (!dls(0, 0, maxDepth, visited)) {
        cout << "No path found within depth " << maxDepth << ".\n";
    }
    return 0;
}
