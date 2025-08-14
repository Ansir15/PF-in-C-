[11:31 AM, 11 / 24 / 2023] Taha Uni : }
[11:32 AM, 11 / 24 / 2023] Taha Uni : #include <iostream>

using namespace std;

int main() {
    int marks[5];
    int i;
    float total = 0;
    float percentage;
    char grade;

    for (i = 0; i < 5; i++) 
    {
        cout << "Enter marks for subject " << i + 1 << endl;
        cin >> marks;
        total += marks[i];
    }

    percentage = total / 500.0 * 100;

    if (percentage >= 90) {
        grade = 'A';
    }
    else if (percentage >= 80) {
        grade = 'B';
    }
    else if (percentage >= 70) {
        grade = 'C';
    }
    else if (percentage >= 60) {
        grade = 'D';
    }
    else if (percentage >= 40) {
        grade = 'E';
    }
    else {
        grade = 'F';
    }

    cout << "Total marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}