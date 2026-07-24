#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int randomNumber, guess;

    srand(time(0));

    // Random number between 1 and 99
    randomNumber = rand() % 99 + 1;

    cout << "===== NUMBER GUESSING GAME =====\n";
    cout << "Guess a number between 1 and 99.\n";

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess < randomNumber) {
            cout << "Too Low!\n";
        }
        else if (guess > randomNumber) {
            cout << "Too High!\n";
        }
        else {
            cout << " Correct! You guessed the number.\n";
            break;
        }
    }

    return 0;
}