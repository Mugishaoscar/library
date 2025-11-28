#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
#include <algorithm> // for find
using namespace std;

// Function to display hangman based on wrong attempts
void displayHangman(int attempts) {
    const string hangman[7] = {
        "   \n   \n   ",         // 0 wrong
        "   \n   \n   O",      
        "   \n   |\n   O",      
        "   |\n   |\n   O",     
        "   |\n  /|\n   O",     
        "   |\n  /|\\\n   O",   
        "   |\n  /|\\\n   O\n  / \\" 
    };
     cout << hangman[attempts] << endl;
}

void playHangman() {
    vector<string> words = {"teacher", "computer", "program", "hangman", "library"};
    srand(time(0));
    string word = words[rand() % words.size()]; 
    string guessed(word.size(), '_');           // Initialize guessed letters as underscores

    vector<char> incorrect; // Store wrong guesses
    int attempts = 0;       // Number of wrong guesses allowed = 6

    cout << "\nWelcome to Hangman!\n";

    // Main game loop
    while (attempts < 6 && guessed != word) {
        cout << "\nWord: ";
        for (char c : guessed) cout << c << " ";
        cout << "\nIncorrect Guesses: ";
        for (char c : incorrect) cout << c << " ";
        cout << "\nGuesses Left: " << 6 - attempts << endl;

        char letter;
        cout << "Guess a letter: ";
        cin >> letter;
        letter = tolower(letter);

        // check if user entered a vaid char
        if (!isalpha(letter)) {
            cout << "Invalid input. Enter a letter (a-z)." << endl;
            continue;
        }

        
        if (find(incorrect.begin(), incorrect.end(), letter) != incorrect.end() ||
            find(guessed.begin(), guessed.end(), letter) != guessed.end()) {
            cout << "You already guessed that letter." << endl;
            continue;
        }

        // correct?
        bool correct = false;
        for (int i = 0; i < word.size(); ++i) {
            if (word[i] == letter) {
                guessed[i] = letter;
                correct = true;
            }
        }

        if (!correct) {
            incorrect.push_back(letter);
            attempts++;
        }

        displayHangman(attempts);
    }

    if (guessed == word) {
        cout << "\nCongratulations! You guessed the word \"" << word << "\" correctly!" << endl;
    } else {
        cout << "\nYou lost! The correct word was \"" << word << "\"." << endl;
    }
}

// Main function
int main() {
    char choice;
    do {
        playHangman();
        cout << "\nDo you want to play again? (Y/N): ";
        cin >> choice;
        choice = toupper(choice);
    } while (choice == 'Y');

    cout << "Thanks for playing Hangman!" << endl;
    return 0;
}
