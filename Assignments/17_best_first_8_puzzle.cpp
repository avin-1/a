#include <iostream>
#include <queue>
#include <set>
#include <vector>

using namespace std;

string target = "123456780";

int heuristic(string state) {
    int count = 0;
    for (int i = 0; i < 9; i++) {
        if (state[i] != '0' && state[i] != target[i]) count++;
    }
    return count;
}

struct Node {
    string state;
    int h;
    bool operator<(const Node& other) const {
        return h > other.h; // Min-heap
    }
};

int main() {
    string start = "123405786";
    priority_queue<Node> pq;
    set<string> visited;

    pq.push({start, heuristic(start)});
    visited.insert(start);

    int moves[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    int steps = 0;

    while (!pq.empty()) {
        Node curr = pq.top();
        pq.pop();

        if (curr.state == target) {
            cout << "Solved 8-Puzzle using Best First Search! Nodes checked: " << steps << "\n";
            return 0;
        }
        steps++;

        int zeroPos = curr.state.find('0');
        int x = zeroPos / 3, y = zeroPos % 3;

        for (auto move : moves) {
            int nx = x + move[0], ny = y + move[1];
            if (nx >= 0 && nx < 3 && ny >= 0 && ny < 3) {
                string next = curr.state;
                swap(next[zeroPos], next[nx * 3 + ny]);
                if (visited.find(next) == visited.end()) {
                    visited.insert(next);
                    pq.push({next, heuristic(next)});
                }
            }
        }
    }
    cout << "No solution found.\n";
    return 0;
}
