#include <iostream>

using namespace std;

int main() {
    int year;
    char answer;

    cout << "Enter a year: ";
    cin >> year;

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        answer = 'Y';
    }
    else {
        answer = 'N';
    }

    cout << "Is " << year << " a leap year? " << answer << endl;

    return 0;
}