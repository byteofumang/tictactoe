#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

char currentPlayer = 'X';

// Function to display the board
void displayBoard() {
    cout << "\n";
    cout << "     TIC TAC TOE\n\n";
    cout << " Player 1 (X)  -  Player 2 (O)\n\n";

    cout << "     " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << "\n";
    cout << "    ---|---|---\n";
    cout << "     " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << "\n";
    cout << "    ---|---|---\n";
    cout << "     " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << "\n\n";
}

// Function to check if a player has won
bool checkWin() {
    // Check rows
    for (int i = 0; i < 3; i++)
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return true;

    // Check columns
    for (int i = 0; i < 3; i++)
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return true;

    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return true;

    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return true;

    return false;
}

// Check if it's a draw
bool checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
    return true;
}

// Function to handle player's move
void playerMove() {
    int choice;
    cout << " Player " << currentPlayer << ", enter your move (1-9): ";
    cin >> choice;

    // Validate input
    if (choice < 1 || choice > 9) {
        cout << " Invalid move! Try again.\n";
        playerMove();
        return;
    }

    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    // Check if the cell is already filled
    if (board[row][col] == 'X' || board[row][col] == 'O') {
        cout << " Cell already taken! Try another position.\n";
        playerMove();
        return;
    }

    board[row][col] = currentPlayer;
}

// Switch the player
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

int main() {
    while (true) {
        displayBoard();

        playerMove();

        // Check for win
        if (checkWin()) {
            displayBoard();
            cout << " 🎉 Player " << currentPlayer << " WINS! 🎉\n";
            break;
        }

        // Check for draw
        if (checkDraw()) {
            displayBoard();
            cout << " It's a DRAW! 😐\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}
