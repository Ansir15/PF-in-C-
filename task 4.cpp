#include <iostream>

using namespace std;

int main() {
    float temp;

    cout << "Enter temperature: ";
    cin >> temp;

    if (temp < 0) {
        cout << "The form of water is ICE" << endl;
    }
    else if (temp >= 0 && temp < 100) {
        cout << "The form of water is WATER" << endl;
    }
    else if (temp > 100) {
        cout << "The form of water is STEAM" << endl;
    }
    else {
        cout << "Invalid input" << endl;
    }

    return 0;
}