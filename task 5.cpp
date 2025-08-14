#include <iostream>

using namespace std;

int main() {
    float loan, balance, interest_multiplier;

    cout << "Enter required loan amount: ";
    cin >> loan;

    cout << "Enter your bank balance: ";
    cin >> balance;

    if (balance >= 45000) {
        interest_multiplier = 0.5;
    }
    else if (balance >= 35000) {
        interest_multiplier = 0.7;
    }
    else if (balance >= 25000) {
        interest_multiplier = 0.9;
    }
    else if (balance >= 10000) {
        interest_multiplier = 1.2;
    }
    else {
        cout << "Invalid bank balance" << endl;
        return 0;
    }

    float interest_rate = loan * interest_multiplier;

    cout << "Interest rate for the loan: " << interest_rate << endl;

    return 0;
}