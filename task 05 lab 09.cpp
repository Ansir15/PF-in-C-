#include<iostream>
using namespace std;

void marks_function(int*& array, int& number_student, int newsize) {
    int sum = 0;
    float average;
    int highest = array[0];
    int lowest = array[0];

    for (int i = 0; i < number_student; i++) {
        sum += array[i];
        if (array[i] > highest) {
            highest = array[i];
        }
        if (array[i] < lowest) {
            lowest = array[i];
        }
    }

    average = sum / number_student;
    cout << "Average marks:" << average << endl;
    cout << "highest marks:" << highest << endl;
    cout << "lowest marks:" << lowest << endl;
    cout << "updated array:" << endl;
    for (int i = 0; i < number_student; i++) {
        cout << array[i] + 2 << " ";
    }
    cout << endl;

    int* new_array = new int[number_student + newsize];
    for (int i = 0; i < number_student; i++) {
        new_array[i] = array[i];
    }

    cout << "Enter student marks for " << newsize << " new students:" << endl;
    for (int i = number_student; i < number_student + newsize; i++) {
        cin >> new_array[i];
        sum += new_array[i];
        if (new_array[i] > highest) {
            highest = new_array[i];
        }
        if (new_array[i] < lowest) {
            lowest = new_array[i];
        }
    }

    delete[] array;
    array = new_array;
    number_student += newsize;

    average = sum / number_student;
    cout << "Array elements after regrowing the array:" << endl;
    for (int i = 0; i < number_student; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
    cout << "Average marks:" << average << endl;
    cout << "highest marks:" << highest << endl;
    cout << "lowest marks:" << lowest << endl;
    cout << "updated array:" << endl;
    for (int i = 0; i < number_student; i++) {
        cout << array[i] + 2 << " ";
    }
    cout << endl;
}

int main() {
    int number_student;
    cout << "Enter the number of students;" << endl;
    cin >> number_student;
    int* array = new int[number_student];
    cout << "Enter student marks:" << endl;
    for (int i = 0; i < number_student; i++) {
        cin >> array[i];
    }
    int new_student;
    cout << "marks of the new student:" << endl;
    cin >> new_student;
    marks_function(array, number_student, new_student);
    delete[] array;
    cout << endl;
}