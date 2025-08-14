#include <iostream>

using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age >= 18) {
        cout << "Congratulations! You are eligible to vote in Pakistan." << endl;
    }
    else {
        cout << "Sorry! You are not eligible to vote in Pakistan." << endl;
    }

    return 0;
}