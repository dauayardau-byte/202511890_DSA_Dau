#include <iostream>
#include <vector>

using namespace std;

int main() {

    // Chosen number
    int chosenNumber = 7;

    // Variable for user input
    int userGuess;

    // Array/List to store all guesses
    vector<int> guesses;

    // Loop until the correct number is guessed
    while (true) {

        // Ask user to enter a number
        cout << "Enter a number: ";
        cin >> userGuess;

        // Store the guess in the array/list
        guesses.push_back(userGuess);

        // Compare the guess with the chosen number
        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        }
        else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        }
        else {
            cout << "Correct" << endl;
            break;
        }
    }

    // Display all guesses entered by the user
    cout << "\nAll guesses entered:" << endl;

    for (int i = 0; i < guesses.size(); i++) {
        cout << guesses[i] << endl;
    }

    return 0;
}