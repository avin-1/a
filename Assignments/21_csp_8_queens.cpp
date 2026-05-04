#include <iostream>
#include <vector>

using namespace std;

int solutions = 0;

bool isSafe(const vector<int>& board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row)) {
            return false; // Constraint violated
        }
    }
    return true; // Constraint satisfied
}

void solveCSP(vector<int>& board, int row, int N) {
    if (row == N) {
        solutions++;
        if (solutions == 1) {
            cout << "First solution using CSP Approach:\n";
            for (int i = 0; i < N; i++) {
                for (int j = 0; j < N; j++) {
                    if (board[i] == j) cout << "Q ";
                    else cout << ". ";
                }
                cout << "\n";
            }
        }
        return;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board.push_back(col);
            solveCSP(board, row + 1, N);
            board.pop_back(); // Backtrack
        }
    }
}

int main() {
    int N = 8;
    vector<int> board;
    cout << "8-Queens Constraint Satisfaction Problem:\n";
    solveCSP(board, 0, N);
    cout << "\nTotal valid assignments found: " << solutions << "\n";
    return 0;
}
