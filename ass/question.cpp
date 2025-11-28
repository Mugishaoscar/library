#include <iostream>
#include <limits> // for std::numeric_limits

using namespace std;

// Function to display the current board
void displayBoard(char board[3][3]) {
    cout << endl;
    cout<<"----------------"<<endl;
    for (int i = 0; i < 3; i++) {
        
        for (int j = 0; j < 3; j++) {
            cout << "|";
            cout << " " << board[i][j] << " ";
            
        }
        cout << endl;
        if (i < 2) cout << "|---|---|---|" << endl;
    }
    cout << endl;
}

// Function to check for a winner
char checkWin(char board[3][3]) {
    // Check rows and columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }
    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    return ' '; // No winner yet
}

// Main function
int main() {
    char board[3][3] = { {'1', '2', '3'},
                         {'4', '5', '6'},
                         {'7', '8', '9'} };

    char player = 'X';
    int moves = 0;
    int choice;

    cout << "=== Tic Tac Toe ===" << endl;

    while (moves < 9) {
        displayBoard(board);
        cout << "Player " << player << ", enter your move (1-9): ";

        // Input validation for integers
        while (!(cin >> choice) || choice < 1 || choice > 9) {
            cout << "Invalid input. Enter a number between 1 and 9: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = player;
            moves++;

            if (checkWin(board) == player) {
                displayBoard(board);
                cout << "Player " << player << " wins!" << endl;
                return 0;
            }
             
            // Switch player
            player = (player == 'X') ? 'O' : 'X';
        } else {
            cout << "Cell already occupied. Try again." << endl;
        }
    }

    displayBoard(board);
    cout << "It's a draw!" << endl;
    return 0;
}
