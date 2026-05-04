#include <iostream>
#include <vector>
#include <queue>

using namespace std;

bool isValid(const vector<int>& board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row)) {
            return false;
        }
    }
    return true;
}

int main() {
    int N = 8;
    queue<vector<int>> q;
    q.push({}); // Empty board

    int solutions = 0;

    while (!q.empty()) {
        vector<int> curr = q.front();
        q.pop();

        int row = curr.size();

        if (row == N) {
            solutions++;
            // Found a solution, but we will keep going to find all or just stop
            if (solutions == 1) {
                cout << "First solution found using BFS: \n";
                for (int i = 0; i < N; i++) {
                    for (int j = 0; j < N; j++) {
                        if (curr[i] == j) cout << "Q ";
                        else cout << ". ";
                    }
                    cout << "\n";
                }
            }
            continue; // Continue to find other solutions
        }

        // Try placing queen in all columns for the current row
        for (int col = 0; col < N; col++) {
            if (isValid(curr, row, col)) {
                vector<int> nextState = curr;
                nextState.push_back(col);
                q.push(nextState);
            }
        }
    }
    
    cout << "\nTotal solutions found: " << solutions << endl;
    return 0;
}
