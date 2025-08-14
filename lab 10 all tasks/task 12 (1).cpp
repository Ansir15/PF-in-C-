#include <iostream>

using namespace std;

void dotProduct(int a[3], int b[3], int& result) {
    result = 0;
    for (int i = 0; i < 3; ++i) {
        result += a[i] * b[i];
    }
}

void crossProduct(int a[3], int b[3], int result[3]) {
    result[0] = a[1] * b[2] - a[2] * b[1];
    result[1] = a[2] * b[0] - a[0] * b[2];
    result[2] = a[0] * b[1] - a[1] * b[0];
}

int main() {
    int vectorA[3] = {1, 2, 3};
    int vectorB[3] = {4, 5, 6};
    int dotResult;
    int crossResult[3];

    dotProduct(vectorA, vectorB, dotResult);
    crossProduct(vectorA, vectorB, crossResult);

    cout << "Dot Product: " << dotResult << endl;
    cout << "Cross Product: ";
    for (int i = 0; i < 3; ++i) {
        cout << crossResult[i] << " ";
    }
    cout << endl;

    return 0;
}