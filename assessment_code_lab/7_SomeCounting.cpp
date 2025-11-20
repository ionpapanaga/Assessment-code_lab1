#include <iostream>
using namespace std;

int main() {
    // count 0 to 50
    for (int i = 0; i <= 50; i++) 
        cout << i << " ";
    cout << endl;

    // count 50 to 0
    for (int i = 50; i >= 0; i--) 
        cout << i << " ";
    cout << endl;

    // count 30 to 50
    for (int i = 30; i <= 50; i++)
        cout << i << " ";
    cout << endl;

    // count 50 to 10 by 2's
    for (int i = 50; i >= 10; i -= 2)
        cout << i << " ";
    cout << endl;

    // count 100 to 200 by 5's
    for (int i = 100; i <= 200; i += 5)
        cout << i << " ";

     return 0;

}
