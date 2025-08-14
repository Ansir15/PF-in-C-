#include <iostream>

using namespace std;

int main() {
    int hours, minutes;
    char am_pm;

    cout << "Enter hours: ";
    cin >> hours;

    cout << "Enter minutes: ";
    cin >> minutes;

    if (hours < 0 || hours > 23 || minutes < 0 || minutes > 59) {
        cout << "Invalid time entered" << endl;
        return 1;
    }

    if (hours >= 12) {
        am_pm = 'P';
    }
    else {
        am_pm = 'A';
    }

    cout << "It is " << am_pm << "M" << endl;

    return 0;
}