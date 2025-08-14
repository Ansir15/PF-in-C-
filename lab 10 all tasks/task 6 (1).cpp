#include <iostream>
#include <string>

using namespace std;

int main() {
    string names[4] = {"Ali", "Ahmad", "Bilal", "Rameel"};
    int row1, row2;
    
    cout << "Enter two row numbers to swap (1-4): ";
    cin >> row1 >> row2;

    
    row1--; 
    row2--; 

    string temp = names[row1];
    names[row1] = names[row2];
    names[row2] = temp;

    
    for (int i = 0; i < 4; i++) {
        cout << names[i] << endl;
    }

    return 0;
}