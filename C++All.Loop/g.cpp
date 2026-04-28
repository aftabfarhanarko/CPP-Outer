#include<iostream>
using namespace std;

int main(){
    void numberGuessingGame() {
    int target = rand() % 100 + 1;
    int guess;
    cout << "Guess the number (1-100): ";
    while (guess != target) {
        cin >> guess;
        if (guess < target) {
            cout << "Too low, try again.\n";
        } else if (guess > target) {
            cout << "Too high, try again.\n";
        }
    }
    cout << "Correct! The number was " << target << ".\n";
}

    
    return 0;
}
