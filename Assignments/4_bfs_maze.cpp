#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main() {
    vector<vector<int>> maze = {
        {0, 1, 0, 0},
        {0, 1, 0, 1},
        {0, 0, 0, 0},
        {1, 1, 1, 0}
    };
    int n = maze.size();
    queue<pair<int, int>> q;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    q.push({0, 0});
    visited[0][0] = true;

    int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    int steps = 0;

    while(!q.empty()) {
        int size = q.size();
        for(int i=0; i<size; i++) {
            pair<int,int> curr = q.front();
            q.pop();

            if(curr.first == n-1 && curr.second == n-1) {
                cout << "Reached destination in Maze in " << steps << " steps using BFS.\n";
                return 0;
            }

            for(auto move : moves) {
                int nx = curr.first + move[0];
                int ny = curr.second + move[1];
                if(nx >= 0 && nx < n && ny >= 0 && ny < n && maze[nx][ny] == 0 && !visited[nx][ny]) {
                    visited[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        }
        steps++;
    }
    cout << "No path found in maze.\n";
    return 0;
}
