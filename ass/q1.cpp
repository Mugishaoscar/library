
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to display the current board
void displayBoard(char board[3][3]) {
    cout << endl;
    cout << "-------------" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "| ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j] << " | ";
        }
        cout << endl;
        cout << "|---|---|---|" << endl;
    }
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

// Function for player's move
void playerMove(char board[3][3], char player) {
    int choice;
    while (true) {
        cout << "Player " << player << ", enter your move (1-9): ";
        if (!(cin >> choice) || choice < 1 || choice > 9) {
            cout << "Invalid input. Enter a number between 1 and 9." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;
        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = player;
            break;
        } else {
            cout << "Cell already occupied. Try again." << endl;
        }
    }
}

// Function for computer's move (random)
void computerMove(char board[3][3], char computer) {
    int row, col;
    srand(time(0));
    while (true) {
        int choice = rand() % 9 + 1;
        row = (choice - 1) / 3;
        col = (choice - 1) % 3;
        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = computer;
            cout << "Computer chooses cell " << choice << endl;
            break;
        }
    }
}

// Function to reset the board
void resetBoard(char board[3][3]) {
    char count = '1';
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = count++;
}

// Main game function
void playGame() {
    char board[3][3];
    resetBoard(board);
    char winner = ' ';
    int moves = 0;
    char player = 'X';
    char turn;
    char computer = 'O';
    
    cout<<"do you want to play firstY/N?";
    cin>>turn;
    if(toupper(turn) == 'Y'){
        player='X';
    }
    else{
        player='O';
    }
    while (moves < 9 && winner == ' ') {
        system("cls");
        displayBoard(board);

        if (player == 'X') {
            playerMove(board, player);
        } else {
            computerMove(board, computer);
        }

        moves++;
        winner = checkWin(board);
        player = (player == 'X') ? 'O' : 'X';
    }
    
    displayBoard(board);

    if (winner == 'X')
        cout << "Congratulations! You win!" << endl;
    else if (winner == 'O')
        cout << "Computer wins! Better luck next time." << endl;
    else
        cout << "It's a draw!" << endl;
}

// Main function
int main() {
    char choice;
    do {
        playGame();
        cout << "Do you want to play again? (Y/N): ";
        cin >> choice;
        choice = toupper(choice);
    } while (choice == 'Y');

    cout << "Thank you for playing Tic-Tac-Toe!" << endl;
    return 0;
}
