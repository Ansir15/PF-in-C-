#include <iostream>
using namespace std;
int main() {
    int row, cols;
    cout << "Enter the number of rows:" << endl;
    cin >> row;
    cout << "Enter the number of columns:" << endl;
    cin >> cols;

    int arr[10][10];  
    cout << "Enter the elements of the array:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
    cout << "Original array:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < row; i++) {
        sort(arr[i], arr[i] + cols);
    }
    cout << "Sorted array:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}