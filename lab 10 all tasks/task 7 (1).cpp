#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstNames[4] = {"Ali", "Bilal", "Ahmad", "Muhammad"};
    string lastNames[4] = {"Haider", "Ijaz", "Raza", "Rameel"};
    string fullNames[4];

    for (int i = 0; i < 4; ++i) {
        fullNames[i] = firstNames[i] + " " + lastNames[i];
    }

    for (int i = 0; i < 4; ++i) {
        cout << fullNames[i] << endl;
    }

    return 0;
}