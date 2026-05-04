#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main() {
    vector<vector<int>> maze = {
        {0, 1, 0, 0},
        {0, 1, 0, 1},
        {0, 0, 0, 0},
        {1, 1, 1, 0}
    };
    int n = maze.size();
    stack<pair<int, int>> s;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    s.push({0, 0});
    visited[0][0] = true;

    int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};

    while(!s.empty()) {
        pair<int,int> curr = s.top();
        s.pop();

        if(curr.first == n-1 && curr.second == n-1) {
            cout << "Reached destination in Maze using DFS.\n";
            return 0;
        }

        for(auto move : moves) {
            int nx = curr.first + move[0];
            int ny = curr.second + move[1];
            if(nx >= 0 && nx < n && ny >= 0 && ny < n && maze[nx][ny] == 0 && !visited[nx][ny]) {
                visited[nx][ny] = true;
                s.push({nx, ny});
            }
        }
    }
    cout << "No path found in maze.\n";
    return 0;
}
