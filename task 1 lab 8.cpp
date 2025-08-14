#include <iostream>
using namespace std;

int main() {
    // Ask the user to enter a number X
    cout << "Enter a number X: ";
    int X;
    cin >> X;

    // Print all the numbers from X to zero and then back up again
    for (int i = X; i >= 0; i--) {
        cout << i << " ";
    }
    for (int i = 1; i <= X; i++) {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
