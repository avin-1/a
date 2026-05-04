#include <iostream>
#include <vector>
using namespace std;

// Todo Make2 GO(n) POSSWIN(X or Y)

// Global Variables TURN init to 1 N representing Last move made
pair<int,int> n;
int TURN = 1;
vector<vector<int>> board(3, vector<int>(3, 2));

// Return the pair of indices that has possibility of Win for given player
pair<int,int> posswin(int p){
    int target = (p == 3 ? 18 : 50);

    // Check row
    for(int i = 0; i < 3; i++){
        int prod = 1, blankCol = -1;
        for(int j = 0; j < 3; j++){
            prod *= board[i][j];
            if(board[i][j] == 2) blankCol = j;
        }
        if(prod == target) return {i, blankCol};
    }

    // Check column
    for(int j = 0; j < 3; j++){
        int prod = 1, blankRow = -1;
        for(int i = 0; i < 3; i++){
            prod *= board[i][j];
            if(board[i][j] == 2) blankRow = i;
        }
        if(prod == target) return {blankRow, j};
    }

    // check right diagnol
    {
        int prod = 1, blank = -1;
        for(int i = 0; i < 3; i++){
            prod *= board[i][i];
            if(board[i][i] == 2) blank = i;
        }
        if(prod == target) return {blank, blank};
    }

    // check left diagnol
    {
        int prod = 1, blank = -1;
        for(int i = 0; i < 3; i++){
            prod *= board[i][2 - i];
            if(board[i][2 - i] == 2) blank = i;
        }
        if(prod == target) return {blank, 2 - blank};
    }

    return {-1, -1};
}

void go(pair<int,int> n){
    int value;
    if(TURN % 2 == 0){
        // Player O
        value = 5;
    }else{
        // Player X
        value = 3;
    }
    board[n.first][n.second] = value;
    TURN++;
}

pair<int,int> make2(){
    if(board[1][1] == 2) return {1,1};
    if(board[0][1] == 2) return {0,1};
    if(board[1][0] == 2) return {1,0};
    if(board[1][2] == 2) return {1,2};
    if(board[2][1] == 2) return {2,1};
    return {-1,-1};
}
int main(){
    while(TURN <= 9){
    pair<int,int> p;

    cout << "\nTURN " << TURN << " : ";
    if(TURN % 2) cout << "Player X\n";
    else cout << "Player O\n";

    // TURN 1: x always starts at upper-left corner
    if(TURN == 1){
        cout << "Strategy: Opening move -> upper-left corner\n";
        p = {0,0};
    }

    // TURN 2: o takes center if available, else upper-left
    else if(TURN == 2){
        if(board[1][1] == 2){
            cout << "Strategy: Take center\n";
            p = {1,1};
        }else{
            cout << "Strategy: Center occupied, fallback to corner\n";
            p = {0,0};
        }
    }

    // TURN 3: x takes opposite corner if free
    else if(TURN == 3){
        if(board[2][2] == 2){
            cout << "strategy: take opposite corner\n";
            p = {2,2};
        }else{
            cout << "strategy: opposite corner blocked, take alternate\n";
            p = {0,2};
        }
    }

    // TURN 4: o blocks X if X can win, else play Make2
    else if(TURN == 4){
        cout << "checking if X can win! \n";
        p = posswin(3);
        if(p.first == -1){
            cout << "no immediate threat. using Make2\n";
            p = make2();
        }else{
            cout << "blocking X at (" << p.first << "," << p.second << ")\n";
        }
    }

    // TURN 5: x tries to win, else block O, else create fork
    else if(TURN == 5){
        cout << "checking if X can win...\n";
        p = posswin(3);
        if(p.first == -1){
            cout << "no win. Checking if O can win...\n";
            p = posswin(5);
            if(p.first == -1){
                cout << "no threats. Attempting fork\n";
                p = (board[2][0] == 2 ? make_pair(2,0) : make_pair(0,2));
            }else{
                cout << "blocking O at (" << p.first << "," << p.second << ")\n";
            }
        }else{
            cout << "winning move for X at (" << p.first << "," << p.second << ")\n";
        }
    }

    // TURN 6: o tries to win, else block X, else Make2
    else if(TURN == 6){
        cout << "checking if O can win!\n";
        p = posswin(5);
        if(p.first == -1){
            cout << "no win. checking if X can win! \n";
            p = posswin(3);
            if(p.first == -1){
                cout << "no threats. using Make2\n";
                p = make2();
            }else{
                cout << "blocking X at (" << p.first << "," << p.second << ")\n";
            }
        }else{
            cout << "winning move for O at (" << p.first << "," << p.second << ")\n";
        }
    }

    // TURN 7,8,9: Win > Block > First available blank
    else{
        cout << "late game logic: Win > Block > Any blank\n";

        p = posswin(TURN % 2 ? 3 : 5);
        if(p.first != -1){
            cout << "winning move found at (" << p.first << "," << p.second << ")\n";
        }else{
            p = posswin(TURN % 2 ? 5 : 3);
            if(p.first != -1){
                cout << "blocking opponent at (" << p.first << "," << p.second << ")\n";
            }else{
                cout << "no win/block. choosing first empty cell\n";
                for(int i=0;i<3;i++)
                    for(int j=0;j<3;j++)
                        if(board[i][j] == 2){
                            p = {i,j};
                            goto done;
                        }
            }
        }
    }

done:
    cout << "placing mark at (" << p.first << "," << p.second << ")\n";
    go(p);
}

}
