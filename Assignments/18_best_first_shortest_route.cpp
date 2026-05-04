#include <iostream>
#include <vector>
#include <queue>
#include <map>

using namespace std;

struct Node {
    char name;
    int h;
    bool operator<(const Node& other) const {
        return h > other.h; // Min-heap based ONLY on heuristic
    }
};

int main() {
    // Simple graph
    map<char, vector<char>> graph = {
        {'S', {'A', 'B'}},
        {'A', {'C', 'D'}},
        {'B', {'E', 'F'}},
        {'E', {'G'}}, // G is goal
        {'F', {'G'}}
    };
    
    // Heuristic straight line distance to 'G'
    map<char, int> h = {
        {'S', 10}, {'A', 8}, {'B', 5}, 
        {'C', 12}, {'D', 6}, {'E', 3}, 
        {'F', 4}, {'G', 0}
    };

    priority_queue<Node> pq;
    map<char, bool> visited;

    pq.push({'S', h['S']});
    visited['S'] = true;

    cout << "Best First Search Path: ";
    while (!pq.empty()) {
        Node curr = pq.top();
        pq.pop();

        cout << curr.name << " ";

        if (curr.name == 'G') {
            cout << "\nGoal Reached!\n";
            return 0;
        }

        for (char neighbor : graph[curr.name]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                pq.push({neighbor, h[neighbor]});
            }
        }
    }
    cout << "\nNo path found.\n";
    return 0;
}
