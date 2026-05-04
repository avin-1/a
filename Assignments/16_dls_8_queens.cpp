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

void dls(vector<int>& board, int row, int N, int depth) {
    if (row == N) {
        solutions++;
        return;
    }

    if (depth == 0) return;

    for (int col = 0; col < N; col++) {
        if (isValid(board, row, col)) {
            board.push_back(col);
            dls(board, row + 1, N, depth - 1);
            board.pop_back(); // backtrack
        }
    }
}

int main() {
    int N = 8;
    vector<int> board;
    int maxDepth = 3;
    cout << "DLS 8-Queens (Max Depth = " << maxDepth << "):\n";
    dls(board, 0, N, maxDepth);
    cout << "Total solutions found within depth 3: " << solutions << " (Will be 0 since depth < 8)\n";
    return 0;
}
