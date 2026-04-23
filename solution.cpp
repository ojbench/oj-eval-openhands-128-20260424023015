#include <iostream>
#include <string>
using namespace std;

bool checkWin(char board[3][3], char player) {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
    }
    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
            return true;
    }
    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;
    return false;
}

int main() {
    char board[3][3];
    string line;
    
    // Read the board
    for (int i = 0; i < 3; i++) {
        cin >> line;
        for (int j = 0; j < 3; j++) {
            board[i][j] = line[j];
        }
    }
    
    // Count x's and o's
    int xCount = 0, oCount = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == 'x') xCount++;
            else if (board[i][j] == 'o') oCount++;
        }
    }
    
    bool xWins = checkWin(board, 'x');
    bool oWins = checkWin(board, 'o');
    
    // Check for invalid states
    // x goes first, so xCount should be oCount or oCount+1
    if (xCount < oCount || xCount > oCount + 1) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // Both can't win
    if (xWins && oWins) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // If x wins, it must have won on x's turn, so xCount == oCount + 1
    // After x wins, no more moves should be made
    if (xWins) {
        if (xCount != oCount + 1) {
            cout << "invalid" << endl;
            return 0;
        }
        cout << "win" << endl;
        return 0;
    }
    
    // If o wins, it must have won on o's turn, so xCount == oCount
    // After o wins, no more moves should be made
    if (oWins) {
        if (xCount != oCount) {
            cout << "invalid" << endl;
            return 0;
        }
        cout << "lose" << endl;
        return 0;
    }
    
    // No winner yet
    if (xCount + oCount == 9) {
        cout << "tie" << endl;
    } else {
        cout << "ongoing" << endl;
    }
    
    return 0;
}
