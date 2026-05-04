#include <iostream>
#include <set>

using namespace std;

struct State {
    int a, b;
    bool operator<(const State& other) const {
        if (a != other.a) return a < other.a;
        return b < other.b;
    }
};

set<State> visited;
int capA = 4, capB = 3, target = 2;

bool dfs(int a, int b) {
    if (a == target || b == target) {
        cout << "Jar A: " << a << ", Jar B: " << b << " -> Target Reached!\n";
        return true;
    }
    
    visited.insert({a, b});
    cout << "Jar A: " << a << ", Jar B: " << b << endl;

    State nextStates[] = {
        {capA, b}, {a, capB}, {0, b}, {a, 0},
        {a - min(a, capB - b), b + min(a, capB - b)},
        {a + min(b, capA - a), b - min(b, capA - a)}
    };

    for (State next : nextStates) {
        if (visited.find(next) == visited.end()) {
            if (dfs(next.a, next.b)) return true;
        }
    }
    return false;
}

int main() {
    cout << "DFS Water Jar problem:\n";
    if (!dfs(0, 0)) {
        cout << "Target cannot be reached.\n";
    }
    return 0;
}
