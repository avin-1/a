#include <iostream>
#include <vector>

using namespace std;

string target = "123456780";
int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};

bool dls(string curr, int depth) {
    if (curr == target) {
        cout << "Solved 8-Puzzle using DLS within depth limit!\n";
        return true;
    }
    
    if (depth == 0) return false;

    int zeroPos = curr.find('0');
    int x = zeroPos / 3, y = zeroPos % 3;

    for(auto move : moves) {
        int nx = x + move[0], ny = y + move[1];
        if(nx >= 0 && nx < 3 && ny >= 0 && ny < 3) {
            string next = curr;
            swap(next[zeroPos], next[nx * 3 + ny]);
            if(dls(next, depth - 1)) return true;
        }
    }
    return false;
}

int main() {
    string start = "123405786"; // Might not be solvable in depth 3, just an example
    int maxDepth = 3;
    cout << "DLS 8-Puzzle problem (Max Depth = " << maxDepth << "):\n";
    if (!dls(start, maxDepth)) {
        cout << "Solution cannot be found within depth " << maxDepth << ".\n";
    }
    return 0;
}
