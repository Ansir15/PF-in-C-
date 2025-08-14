#include <iostream>

using namespace std;

void sortMatrix(int matrix[3][3], bool ascending = true) {
    int elements[9];
    int index = 0;
    
    
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            elements[index++] = matrix[i][j];
        }
    }

    
    if (ascending) {
        sort(elements, elements + 9);
    } else {
        sort(elements, elements + 9, greater<int>());
    }

    index = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            matrix[i][j] = elements[index++];
        }
    }
}

int main() {
    int matrix[3][3] = {
        {3, 1, 4},
        {1, 5, 9},
        {2, 6, 5}
    };

    sortMatrix(matrix, true);

    
    cout << "Sorted Matrix: " << endl;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}