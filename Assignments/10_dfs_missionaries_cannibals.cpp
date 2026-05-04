#include <iostream>
#include <stack>
#include <set>

using namespace std;

struct State {
    int m, c, b; 
    bool operator<(const State& o) const {
        if (m != o.m) return m < o.m;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};

bool isValid(int m, int c) {
    if (m < 0 || c < 0 || m > 3 || c > 3) return false;
    if (m > 0 && m < c) return false;
    int rm = 3 - m, rc = 3 - c;
    if (rm > 0 && rm < rc) return false;
    return true;
}

int main() {
    stack<State> s;
    set<State> visited;

    s.push({3, 3, 1});
    visited.insert({3, 3, 1});

    int moves[][2] = {{1,0}, {2,0}, {0,1}, {0,2}, {1,1}};

    while(!s.empty()) {
        State curr = s.top();
        s.pop();

        if (curr.m == 0 && curr.c == 0 && curr.b == 0) {
            cout << "Goal Reached! All missionaries and cannibals crossed using DFS.\n";
            return 0;
        }

        for (auto move : moves) {
            int nm, nc, nb;
            if (curr.b == 1) { 
                nm = curr.m - move[0]; nc = curr.c - move[1]; nb = 0;
            } else { 
                nm = curr.m + move[0]; nc = curr.c + move[1]; nb = 1;
            }

            if (isValid(nm, nc)) {
                State nextState = {nm, nc, nb};
                if (visited.find(nextState) == visited.end()) {
                    visited.insert(nextState);
                    s.push(nextState);
                }
            }
        }
    }
    cout << "No solution found.\n";
    return 0;
}
