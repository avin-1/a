#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

void printBoard(const vector<char>& board) {
    for (int i = 0; i < 9; i++) {
        cout << board[i] << " ";
        if ((i + 1) % 3 == 0) cout << endl;
    }
    cout << "------\n";
}

bool checkWin(const vector<char>& board, char c) {
    int wins[8][3] = {{0,1,2}, {3,4,5}, {6,7,8}, {0,3,6}, {1,4,7}, {2,5,8}, {0,4,8}, {2,4,6}};
    for (int i = 0; i < 8; i++) {
        if (board[wins[i][0]] == c && board[wins[i][1]] == c && board[wins[i][2]] == c)
            return true;
    }
    return false;
}

int main() {
    vector<char> board(9, '-');
    srand(time(0));
    cout << "Tic Tac Toe (You: X, AI: O)\n";

    for (int turn = 0; turn < 9; turn++) {
        printBoard(board);
        if (turn % 2 == 0) { // Human
            int move;
            cout << "Enter move (0-8): ";
            cin >> move;
            if (move < 0 || move > 8 || board[move] != '-') {
                cout << "Invalid move, try again.\n";
                turn--;
                continue;
            }
            board[move] = 'X';
            if (checkWin(board, 'X')) { printBoard(board); cout << "You win!\n"; return 0; }
        } else { // AI
            int move;
            do { move = rand() % 9; } while (board[move] != '-');
            cout << "AI plays at " << move << endl;
            board[move] = 'O';
            if (checkWin(board, 'O')) { printBoard(board); cout << "AI wins!\n"; return 0; }
        }
    }
    printBoard(board);
    cout << "It's a draw!\n";
    return 0;
}
