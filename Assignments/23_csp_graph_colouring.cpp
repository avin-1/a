#include <iostream>
#include <vector>

using namespace std;

int V = 4;
vector<vector<int>> graph = {
    {0, 1, 1, 1},
    {1, 0, 1, 0},
    {1, 1, 0, 1},
    {1, 0, 1, 0}
};

bool isSafe(int v, vector<int>& color, int c) {
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && c == color[i]) return false;
    }
    return true;
}

bool graphColoringUtil(int m, vector<int>& color, int v) {
    if (v == V) return true;

    for (int c = 1; c <= m; c++) {
        if (isSafe(v, color, c)) {
            color[v] = c;
            if (graphColoringUtil(m, color, v + 1)) return true;
            color[v] = 0; // backtrack
        }
    }
    return false;
}

int main() {
    int m = 3; // Number of colors
    vector<int> color(V, 0);

    cout << "Graph Colouring CSP (Vertices=" << V << ", Colors=" << m << "):\n";
    if (!graphColoringUtil(m, color, 0)) {
        cout << "Solution does not exist.\n";
    } else {
        cout << "Solution Exists! Assigned Colors: \n";
        for (int i = 0; i < V; i++) {
            cout << "Vertex " << i << " ---> Color " << color[i] << "\n";
        }
    }
    return 0;
}
