#include <iostream>

using namespace std;

int main() {
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int rowSums[2] = {0, 0};
    int colSums[3] = {0, 0, 0};

    
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            rowSums[i] += matrix[i][j];
        }
    }

    
    for (int j = 0; j < 3; ++j) {
        for (int i = 0; i < 2; ++i) {
            colSums[j] += matrix[i][j];
        }
    }
    cout << "Row-wise sums: ";
    for (int i = 0; i < 2; ++i) {
        cout << rowSums[i] << " ";
    }
    cout << endl;
    cout << "Column-wise sums: ";
    for (int j = 0; j < 3; ++j) {
        cout << colSums[j] << " ";
    }
    cout << endl;

    return 0;
}