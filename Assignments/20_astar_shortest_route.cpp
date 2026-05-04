#include <iostream>
#include <vector>
#include <queue>
#include <map>

using namespace std;

struct Node {
    char name;
    int g, h;
    bool operator<(const Node& other) const {
        return (g + h) > (other.g + other.h); // Min-heap based on f = g + h
    }
};

int main() {
    // Graph with edge weights
    map<char, vector<pair<char, int>>> graph = {
        {'S', {{'A', 1}, {'B', 4}}},
        {'A', {{'B', 2}, {'C', 5}, {'G', 12}}},
        {'B', {{'C', 2}}},
        {'C', {{'G', 3}}}
    };
    
    // Heuristic
    map<char, int> h = {
        {'S', 7}, {'A', 6}, {'B', 2}, {'C', 1}, {'G', 0}
    };

    priority_queue<Node> pq;
    map<char, int> minCost;

    pq.push({'S', 0, h['S']});
    minCost['S'] = 0;

    cout << "A* Search executing...\n";
    while (!pq.empty()) {
        Node curr = pq.top();
        pq.pop();

        if (curr.name == 'G') {
            cout << "Goal Reached! Optimal Path Cost: " << curr.g << "\n";
            return 0;
        }

        for (auto edge : graph[curr.name]) {
            char neighbor = edge.first;
            int weight = edge.second;
            int newCost = curr.g + weight;

            if (minCost.find(neighbor) == minCost.end() || newCost < minCost[neighbor]) {
                minCost[neighbor] = newCost;
                pq.push({neighbor, newCost, h[neighbor]});
            }
        }
    }
    cout << "No path found.\n";
    return 0;
}
