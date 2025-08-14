#include <iostream>
using namespace std;

int main() {
    // Ask the user to enter two numbers X and Y
    cout << "Enter two numbers X and Y: ";
    int X, Y;
    cin >> X >> Y;

    // Print all the numbers that are divisible by 3 or 5 between X and Y
    cout << "The numbers that are divisible by 3 or 5 between " << X << " and " << Y << " are: ";
    for (int i = X; i <= Y; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;

    return 0;
}