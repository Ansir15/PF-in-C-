#include<iostream>
using namespace std;

int main()
{
    int arr[10][10];
    int row, col;

    cout << "Enter the size of row:" << endl;
    cin >> row;
    cout << "Enter the size of column:" << endl;
    cin >> col;

    cout << "Enter the elements of arr:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << "Matrix 1 is:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    cout << "The result of digonal  matrixe is:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (i == j)
            {
                cout << arr[i][j] << " ";
            }
        }
    }

    return 0;
}