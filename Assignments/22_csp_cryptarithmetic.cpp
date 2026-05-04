#include <iostream>
#include <vector>

using namespace std;

int v[8]; // S,E,N,D,M,O,R,Y
bool used[10] = {false};

bool check() {
    int send = v[0]*1000 + v[1]*100 + v[2]*10 + v[3];
    int more = v[4]*1000 + v[5]*100 + v[6]*10 + v[1];
    int money = v[4]*10000 + v[5]*1000 + v[2]*100 + v[1]*10 + v[7];
    return (send + more == money) && (v[0] != 0) && (v[4] != 0);
}

bool solve(int idx) {
    if (idx == 8) {
        if (check()) {
            cout << "Solution Found: \n";
            cout << "  S E N D   ->   " << v[0] << " " << v[1] << " " << v[2] << " " << v[3] << "\n";
            cout << "+ M O R E   -> + " << v[4] << " " << v[5] << " " << v[6] << " " << v[1] << "\n";
            cout << "---------      ---------\n";
            cout << "M O N E Y   -> " << v[4] << " " << v[5] << " " << v[2] << " " << v[1] << " " << v[7] << "\n";
            return true;
        }
        return false;
    }

    for (int d = 0; d <= 9; d++) {
        if (!used[d]) {
            used[d] = true;
            v[idx] = d;
            if (solve(idx + 1)) return true;
            used[d] = false;
        }
    }
    return false;
}

int main() {
    cout << "Solving Cryptarithmetic CSP (SEND + MORE = MONEY)...\n";
    if (!solve(0)) {
        cout << "No solution found.\n";
    }
    return 0;
}
