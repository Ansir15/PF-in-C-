#include <iostream>
using namespace std;
int main() {
    int arr[10][10];
    int row, col;
    cout << "Enter the number of rows: ";
    cin >> row;
    cout << "Enter the number of columns: ";
    cin >> col;
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> arr[i][j];
        }
    }
    cout << "row ino column:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            sort(arr[i], arr[i] + col);
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
