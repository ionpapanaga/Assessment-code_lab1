#include <iostream>
using namespace std;

// function that checks if number is even
string isEven(int n) {
    if (n % 2 == 0)                      // remainder 0 → even
        return "The provided number is even";
    else
        return "The provided number is odd";
}

int main() {
    int num;
    cout << "Enter a number: ";         // ask user
    cin >> num;                         // read number

    cout << isEven(num);                // show result
    return 0;
}
