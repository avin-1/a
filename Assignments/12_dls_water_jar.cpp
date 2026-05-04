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

int capA = 4, capB = 3, target = 2;

bool dls(int a, int b, int depth) {
    if (a == target || b == target) {
        cout << "Jar A: " << a << ", Jar B: " << b << " -> Target Reached within depth limit!\n";
        return true;
    }
    
    if (depth == 0) return false;

    State nextStates[] = {
        {capA, b}, {a, capB}, {0, b}, {a, 0},
        {a - min(a, capB - b), b + min(a, capB - b)},
        {a + min(b, capA - a), b - min(b, capA - a)}
    };

    for (State next : nextStates) {
        if (dls(next.a, next.b, depth - 1)) return true;
    }
    return false;
}

int main() {
    int maxDepth = 3;
    cout << "DLS Water Jar problem (Max Depth = " << maxDepth << "):\n";
    if (!dls(0, 0, maxDepth)) {
        cout << "Target cannot be reached within depth " << maxDepth << ".\n";
    }
    return 0;
}
