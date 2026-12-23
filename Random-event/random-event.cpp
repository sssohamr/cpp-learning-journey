#include<iostream>
#include <ctime>

using std::cout;
using std::cin;

int main() {
    // Seed the random number generator with the current time
    int num;
    int guess;
    int tries = 0;

    srand(time(NULL));
    num = std::rand() % 100 + 1;

    cout<< "Welcome to the Number Guessing Game!\n";

    do{
        cout<< "Guess a number between 1 and 100: ";
        cin >> guess;
        tries++;

        if (guess > num) {
            cout << "Too high! Try again.\n";
        } else if (guess < num) {
            cout << "Too low! Try again.\n";
        } else {
            cout << "Congratulations! You guessed the number in " << tries << " tries.\n";
        }
    } while (guess != num);


    cout << "Thanks for playing!\n";
    return 0;
}