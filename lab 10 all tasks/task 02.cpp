#include<iostream>
using namespace std;
int main()
{
    int arr[10][10];
    int arr2[10][10];
    int arr3[10][10];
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
    cout << "Enter the elements of arr2:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr2[i][j]; 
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
    cout << "Matrix 2 is:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr2[i][j] << " ";
        }
        cout << endl;
    }
    cout << "The result of adding the matrices is:" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr3[i][j] = arr[i][j] + arr2[i][j];
            cout << arr3[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}