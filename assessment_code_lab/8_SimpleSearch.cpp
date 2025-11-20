#include <iostream>
using namespace std;

int main() {
    // array of names
    string names[] = {"Jake","Zac","Ian","Ron","Sam","Dave"};

    // name we want to find
    string search = "Sam";

    // loop through array
    for (int i = 0; i < 6; i++) {
        if (names[i] == search) {       // compare each element
            cout << "Found Sam!";       // found!
        }
    }
return 0;
}