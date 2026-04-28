#include <iostream>
using namespace std;

// Function definition moved outside main()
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

int main() {
    // Function call
    loginSimulation(); // Calls the function properly
    return 0;
}
