#include <iostream>
using namespace std;

int main() {
    string answer;                                  // store user input
    
    cout << "What is the capital of France? ";      // ask question
    cin >> answer;                                  // get user answer

    // check if answer is correct
    if (answer == "Paris" || answer == "paris")
        cout << "Correct!";
    else
        cout << "Wrong!";
return 0;
}