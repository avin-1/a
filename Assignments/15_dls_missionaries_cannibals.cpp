#include <iostream>

using namespace std;

int allowed_moves[][2] = {{1,0}, {2,0}, {0,1}, {0,2}, {1,1}};

bool isValid(int m, int c) {
    if (m < 0 || c < 0 || m > 3 || c > 3) return false;
    if (m > 0 && m < c) return false;
    int rm = 3 - m, rc = 3 - c;
    if (rm > 0 && rm < rc) return false;
    return true;
}

bool dls(int m, int c, int b, int depth) {
    if (m == 0 && c == 0 && b == 0) {
        cout << "Goal Reached! All crossed using DLS.\n";
        return true;
    }

    if (depth == 0) return false;

    for (auto move : allowed_moves) {
        int nm, nc, nb;
        if (b == 1) { 
            nm = m - move[0]; nc = c - move[1]; nb = 0;
        } else { 
            nm = m + move[0]; nc = c + move[1]; nb = 1;
        }

        if (isValid(nm, nc)) {
            if (dls(nm, nc, nb, depth - 1)) return true;
        }
    }
    return false;
}

int main() {
    int maxDepth = 3;
    cout << "DLS Missionaries & Cannibals (Max Depth = " << maxDepth << "):\n";
    if (!dls(3, 3, 1, maxDepth)) {
        cout << "Solution cannot be found within depth " << maxDepth << ".\n";
    }
    return 0;
}
