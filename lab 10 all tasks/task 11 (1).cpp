#include <iostream>
#include <string>

using namespace std;

int main() {
    string names[4] = {"Rameel", "Ahmad", "Ali", "Bilal"};
    
    sort(names, names + 4);

    /
    cout << "Sorted Names: " << endl;
    for (int i = 0; i < 4; ++i) {
        cout << names[i] << endl;
    }

    return 0;
}