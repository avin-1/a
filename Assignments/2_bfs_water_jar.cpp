#include <iostream>
#include <queue>
#include <set>

using namespace std;

struct State {
    int a, b;
    bool operator<(const State& other) const {
        if (a != other.a) return a < other.a;
        return b < other.b;
    }
};

int main() {
    int capA = 4, capB = 3, target = 2;
    queue<State> q;
    set<State> visited;

    q.push({0, 0});
    visited.insert({0, 0});

    while (!q.empty()) {
        State curr = q.front();
        q.pop();

        cout << "Jar A: " << curr.a << ", Jar B: " << curr.b << endl;

        if (curr.a == target || curr.b == target) {
            cout << "Target reached!\n";
            return 0;
        }

        // Generate next states
        State nextStates[] = {
            {capA, curr.b}, // Fill A
            {curr.a, capB}, // Fill B
            {0, curr.b},    // Empty A
            {curr.a, 0},    // Empty B
            {curr.a - min(curr.a, capB - curr.b), curr.b + min(curr.a, capB - curr.b)}, // Pour A to B
            {curr.a + min(curr.b, capA - curr.a), curr.b - min(curr.b, capA - curr.a)}  // Pour B to A
        };

        for (State next : nextStates) {
            if (visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
        }
    }
    cout << "Target cannot be reached.\n";
    return 0;
}
