
#include <iostream>
#include <cstdlib> // for rand()
#include <ctime>   // for time()
using namespace std;

// 1. How can we print numbers from 1 to 10 using a while loop?
void countToTen() {
    int count = 1;
    while (count <= 10) {
        cout << "Count: " << count << endl;
        count++;
    }
}

// 2. How can we limit user login attempts to 3 times?
void loginSimulation() {
    string password;
    int attempts = 0;
    while (password != "1234" && attempts < 3) {
        cout << "Enter password: ";
        cin >> password;
        attempts++;
    }
    if (password == "1234") {
        cout << "Access Granted!\n";
    } else {
        cout << "Access Denied!\n";
    }
}

// 3. How can we print even numbers up to 20?
void printEvenNumbers() {
    int number = 2;
    while (number <= 20) {
        cout << number << " ";
        number += 2;
    }
    cout << endl;
}

// 4. How can we simulate rolling a dice until we get a 6?
void diceSimulation() {
    srand(time(0));
    int dice;
    while ((dice = rand() % 6 + 1) != 6) {
        cout << "Rolled: " << dice << endl;
    }
    cout << "Rolled a 6! Stopping...\n";
}

// 5. How can we implement a countdown timer from 10?
void countdownTimer() {
    int timer = 10;
    while (timer > 0) {
        cout << "Time left: " << timer << " seconds\n";
        timer--;
    }
    cout << "Time's up!\n";
}

// 6. How can we accumulate user input until they enter 0?
void accumulateUserInput() {
    int sum = 0, input;
    while (true) {
        cout << "Enter number to add (0 to stop): ";
        cin >> input;
        if (input == 0) break;
        sum += input;
    }
    cout << "Total Sum: " << sum << endl;
}

// 7. How can we simulate battery charging until it reaches 100%?
void batteryCharging() {
    int battery = 0;
    while (battery < 100) {
        cout << "Charging... " << battery << "%\n";
        battery += 10;
    }
    cout << "Battery Full!\n";
}

// 8. How can we create a number guessing game with a while loop?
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

// 9. How can we repeatedly print a message until the user decides to stop?
void repeatMessage() {
    char choice = 'y';
    while (choice == 'y') {
        cout << "Hello!\n";
        cout << "Continue? (y/n): ";
        cin >> choice;
    }
}

// 10. How can we simulate bank balance withdrawals until the balance reaches zero?
void bankWithdrawal() {
    int balance = 1000;
    int withdrawal;
    while (balance > 0) {
        cout << "Current balance: $" << balance << "\n";
        cout << "Enter withdrawal amount: ";
        cin >> withdrawal;
        if (withdrawal <= balance) {
            balance -= withdrawal;
        } else {
            cout << "Insufficient funds!\n";
        }
    }
    cout << "Your balance is zero. Stopping transactions.\n";
}

int main() {
    countToTen();
    cout << "\n---------------------\n";
    loginSimulation();
    cout << "\n---------------------\n";
    printEvenNumbers();
    cout << "\n---------------------\n";
    diceSimulation();
    cout << "\n---------------------\n";
    countdownTimer();
    cout << "\n---------------------\n";
    accumulateUserInput();
    cout << "\n---------------------\n";
    batteryCharging();
    cout << "\n---------------------\n";
    numberGuessingGame();
    cout << "\n---------------------\n";
    repeatMessage();
    cout << "\n---------------------\n";
    bankWithdrawal();

    return 0;
}

