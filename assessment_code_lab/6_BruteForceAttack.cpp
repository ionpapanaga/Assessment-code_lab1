
#include <iostream>
using namespace std;

int main() {
    int password = 12345;      // correct password
    int attempt;                       // user’s guess
    int tries = 5;                     // limit of attempts

                                          
    while (tries > 0) {         // loop runs while tries remain
        cout << "Enter password: ";
        cin >> attempt;

        if (attempt == password) {      // check correctness
            cout << "Welcome to the Secure Area";
            return 0;                              // stop program
        }

        tries--;           // remove one attempt
        cout << "Incorrect. " << tries << " attempts remaining.\n";
    }

    // if all tries are used it outputs alert message
    cout << "Too many attempts! Authorities alerted!";
return 0;
}