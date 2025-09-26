#include <iostream>

using namespace std;

int main() {
    

    int secretNumber = 2999; 
    int guess;
    int attempts = 0;

    cout << "?? Welcome to the Number Guessing Game! ??" << endl;
    cout << "I have selected a number ." << endl;
    cout << "Can you guess it?" << endl;

   
    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Too high! Try again." << endl;
        } else if (guess < secretNumber) {
            cout << "Too low! Try again." << endl;
        } else {
            cout << "?? Congratulations! You guessed it in " 
                 << attempts << " attempts." << endl;
        }
    } while (guess != secretNumber);

    return 0;
}
