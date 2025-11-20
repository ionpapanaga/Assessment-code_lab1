#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;      // to store full name
    string hometown;  // to store hometown
    int age;          // to store age as an integer

    // read a full line for the name (allows first and last name)
    cout << "Enter your full name: ";
    getline(cin, name);

    // read a full line for hometown
    cout << "Enter your hometown: ";
    getline(cin, hometown);

    // request age and validate input so only an integer is accepted
    cout << "Enter your age (integer): ";
    while (!(cin >> age)) {
        cin.clear();                // clear error state
        cin.ignore(10000, '\n');    // discard bad input
        cout << "Invalid input. Please enter your age as an integer: ";
    }

    // print all three items using one cout, each on a new line
    cout << name << '\n' << hometown << '\n' << age << endl;

    return 0;
}