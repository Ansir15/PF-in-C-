#include <iostream>

using namespace std;

int main() {
    int a, b;

    cout << "Enter the first number: ";
    cin >> a;

    cout << "Enter the second number: ";
    cin >> b;

    if (a != b) {
        cout << "The values of both variables are not the same." << endl;

        int temp = a;
        a = b;
        b = temp;

        cout << "The values of a and b have been swapped." << endl;
        cout << "a: " << a << endl;
        cout << "b: " << b << endl;
    }
    else {
        cout << "The values of both variables are the same." << endl;
    }

    return 0;
}