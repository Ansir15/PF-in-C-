#include <iostream>
#include <cstring>
#define size 40
using namespace std;
void TextCompare(int* A, int* B, int A_len, int B_len);
int main() {
    char A[size];
    char B[size];
    cout << "Enter string A: ";
    cin.getline(A, size);
    cout << "Enter string B: ";
    cin.getline(B, size);
    //typecasting 
    int i = 0;
    int x[size];
    int y[size];
    while (A[i] != '\0') {
        x[i] = (int)A[i];
        i++;
    }
    int A_len = i;
    i = 0;
    while (B[i] != 0) {
        y[i] = (int)B[i];
        i++;
    }
    int B_len = i;
    TextCompare(x, y, A_len, B_len);
    return 0;
}
void TextCompare(int* A, int* B, int A_len, int B_len) {
    for (int i = 0; i < A_len - 1; i++) {
        if (A[i] == B[i]) {
            cout << (char)A[i] << " ";
        }
        else if (A[i] != B[i]) {
            cout << "-" << (char)A[i] << " ";
        }
    }
    for (int i = 0; i < A_len; i++) {
        if (A[i] == B[i] && i >= A_len - 1) {
            cout << (char)B[i];
        }
        else if (A[i] != B[i]) {
            cout << "+" << (char)B[i] << " ";
        }
    }
}
