#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

char currentPlayer = 'X';

// Function to display board
void displayBoard() {
    cout << "\n";
    for(int i = 0; i < 3; i++) {
        cout << " ";
        for(int j = 0; j < 3; j++) {
            cout << board[i][j];

            if(j < 2)
                cout << " | ";
        }

        if(i < 2)
            cout << "\n-----------\n";
    }
    cout << "\n";
}

// Function to update board
bool makeMove(int choice) {
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if(board[row][col] != 'X' && board[row][col] != 'O') {
        board[row][col] = currentPlayer;
        return true;
    }

    return false;
}

// Function to check win
bool checkWin() {

    // Rows and Columns
    for(int i = 0; i < 3; i++) {

        if(board[i][0] == currentPlayer &&board[i][1] == currentPlayer &&board[i][2] == currentPlayer)
            return true;
        if(board[0][i] == currentPlayer &&board[1][i] == currentPlayer && board[2][i] == currentPlayer)
            return true;
    }
    if(board[0][0] == currentPlayer &&board[1][1] == currentPlayer && board[2][2] == currentPlayer)
        return true;
    if(board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer)
        return true;
    return false;
}
bool checkDraw() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {

            if(board[i][j] != 'X' &&
               board[i][j] != 'O')
                return false;
        }
    }
    return true;
}
void switchPlayer() {
    if(currentPlayer == 'X')
        currentPlayer = 'O';
    else
        currentPlayer = 'X';
}
int main() {
    char playAgain;
    do {
        char value = '1';
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                board[i][j] = value++;
            }
        }
        currentPlayer = 'X';
        int choice;
        while(true) {
            displayBoard();
            cout << "\nPlayer " << currentPlayer;
            cout << ", enter your move (1-9): ";
            cin >> choice;
            if(choice < 1 || choice > 9 || !makeMove(choice)) {
                cout << "Invalid move! Try again.\n";
                continue;
            }
            if(checkWin()) {
                displayBoard();
                cout << "\nPlayer " << currentPlayer << " wins!\n";
                break;
            }
            if(checkDraw()) {
                displayBoard();
                cout << "\nGame Draw!\n";
                break;
            }
            switchPlayer();
        }
        cout << "\nPlay Again? (yes/n): ";
        cin >> playAgain;

    } while(playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank You for Playing!\n";

    return 0;
}