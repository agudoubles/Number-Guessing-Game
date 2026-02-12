#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {
    srand(time(0));

    int num = rand() % 6;
    // int num = 5; // testing
    int guess;
    bool correct = false;

    cout << "Guess a number from 0 to 5. You have 3 tries. " << endl;

    for (int i = 0; i < 3; i++) {
        cin >> guess;

        if (guess > 5 || guess < 0) {
                        cout << "This is far out. Try again... for free! " << endl;
                        --i;
                        continue;
                    }

        if (guess == num) {
            correct = true;
            break;
        }

        if (i != 2) {
            if (guess >= 0 && guess <= 5) {
                if (guess > num) {
                    cout << "Wrong! Too high." << endl;
                    cout << "Try again!" << endl;
                }
                else {
                    cout << "Wrong! Too low." << endl;
                    cout << "Try again!" << endl;
                }
            }
        }
    }

    if (correct == false) {
        cout << "Number was " << num << "." << endl;
    } else {
        cout << "Correct!" << endl;
    }

    cout << "Play again?" << endl;

}
