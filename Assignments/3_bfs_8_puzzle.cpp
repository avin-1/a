#include <iostream>
#include <queue>
#include <set>
#include <vector>

using namespace std;

int main() {
    string start = "123405786";
    string target = "123456780";
    
    queue<string> q;
    set<string> visited;
    
    q.push(start);
    visited.insert(start);
    int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}}; // Up, Down, Left, Right
    
    int steps = 0;
    while(!q.empty()) {
        int size = q.size();
        for(int i=0; i<size; i++) {
            string curr = q.front();
            q.pop();
            
            if(curr == target) {
                cout << "Solved 8-Puzzle in " << steps << " steps using BFS!\n";
                return 0;
            }
            
            int zeroPos = curr.find('0');
            int x = zeroPos / 3, y = zeroPos % 3;
            
            for(auto move : moves) {
                int nx = x + move[0], ny = y + move[1];
                if(nx >= 0 && nx < 3 && ny >= 0 && ny < 3) {
                    string next = curr;
                    swap(next[zeroPos], next[nx * 3 + ny]);
                    if(visited.find(next) == visited.end()) {
                        visited.insert(next);
                        q.push(next);
                    }
                }
            }
        }
        steps++;
    }
    cout << "No solution found.\n";
    return 0;
}
