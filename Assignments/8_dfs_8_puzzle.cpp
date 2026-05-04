#include <iostream>
#include <stack>
#include <set>
#include <vector>

using namespace std;

int main() {
    string start = "123405786";
    string target = "123456780";
    
    stack<string> s;
    set<string> visited;
    
    s.push(start);
    visited.insert(start);
    int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    
    int steps = 0;
    while(!s.empty()) {
        string curr = s.top();
        s.pop();
        
        if(curr == target) {
            cout << "Solved 8-Puzzle using DFS! (Checked " << steps << " nodes)\n";
            return 0;
        }
        steps++;
        
        // Depth limit to prevent memory exhaustion in DFS for 8-puzzle
        if (steps > 50000) {
            cout << "DFS is taking too long/memory, stopping early.\n";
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
                    s.push(next);
                }
            }
        }
    }
    cout << "No solution found.\n";
    return 0;
}
