#include <iostream>
#include <vector>

using namespace std;

int solutions = 0;

bool isValid(const vector<int>& board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row)) {
            return false;
        }
    }
    return true;
}

void solve(vector<int>& board, int row, int N) {
    if (row == N) {
        solutions++;
        if (solutions == 1) {
            cout << "First solution using DFS (Backtracking):\n";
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
        if (isValid(board, row, col)) {
            board.push_back(col);
            solve(board, row + 1, N);
            board.pop_back(); // backtrack
        }
    }
}

int main() {
    int N = 8;
    vector<int> board;
    solve(board, 0, N);
    cout << "\nTotal solutions found: " << solutions << endl;
    return 0;
}
