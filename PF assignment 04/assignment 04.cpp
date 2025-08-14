//#include <iostream>
//#include <fstream>
//using namespace std;
//int** readfile(ifstream& infile, int**& arr, int& row, int& col) {
//    char line[100];
//    while (infile.getline(line, 100))
//    {
//        row++;
//        int currentCol = 1;
//        for (int i = 0; line[i] != '\0'; ++i) {
//            if (line[i] == '\t') {
//                currentCol++;
//            }
//        }
//        if (currentCol > col) {
//            col = currentCol;
//        }
//    }
//
//    arr = new int* [row];
//    for (int i = 0; i < row; i++) {
//        arr[i] = new int[col];
//    }
//
//    infile.clear();
//    infile.seekg(0, ios::beg);
//
//    for (int i = 0; i < row; i++) {
//        for (int j = 0; j < col; j++) {
//            infile >> arr[i][j];
//        }
//    }
//
//    return arr;
//}
//
//void freespace(int** arr, int row) {
//    for (int i = 0; i < row; i++) {
//        delete[] arr[i];
//    }
//    delete[] arr;
//}
//
//void sorting(int** arr, int row, int col) {
//    for (int i = 0; i < row; i++) {
//        for (int j = 1; j < col; j++) {
//            for (int k = j+1; k < col; k++) {
//                if (arr[i][j] > arr[i][k]) {
//                    int temp = arr[i][j];
//                    arr[i][j] = arr[i][k];
//                    arr[i][k] = temp;
//                }
//            }
//        }
//    }
//}
//
//double bestAverage(int* scores, int col, int count) {
//    for (int i = 0; i < col - 1; i++) {
//        for (int j = 0; j < col - i-1; j++) {
//            if (scores[j] < scores[j + 1]) {
//                int temp = scores[j];
//                scores[j] = scores[j + 1];
//                scores[j + 1] = temp;
//            }
//        }
//    }
//
//    double sum = 0;
//    if (col < count) {
//        count = col;
//    }
//
//    for (int i = 0; i < count; i++) {
//        sum += scores[i];
//    }
//
//    return sum / count;
//}
//
//void histogram(double* avg, int row) {
//    for (int i = 0; i < row; i++) {
//        cout << "Student " << i + 1 << " : ";
//        for (int j = 0; j < int(avg[i]); j++) {
//            cout << "*";
//        }
//        cout << endl;
//    }
//}
//
//int main() {
//   int** quizArr = nullptr;
//    int quizRows = 0;
//    int quizCols = 0;
//    ifstream quizFile("quize.txt");
//    readfile(quizFile, quizArr, quizRows, quizCols);
//    quizFile.close();
//
//    sorting(quizArr, quizRows, quizCols);
//    double* quizAvg = new double[quizRows];
//    for (int i = 0; i < quizRows; i++) 
//    {
//        quizAvg[i] = bestAverage(quizArr[i], quizCols, 4);
//        cout << "Best Quizzes average for student " << i + 1 << ": " << quizAvg[i] << endl;
//    }
//    histogram(quizAvg, quizRows);
//    freespace(quizArr, quizRows);
//    delete[] quizAvg;
//
//    int** assignArr = nullptr;
//    int assignRows = 0;
//    int assignCols = 0;
//    ifstream assignFile("assignm.txt");
//    readfile(assignFile, assignArr, assignRows, assignCols); nm\
//    assignFile.close();
//    sorting(assignArr, assignRows, assignCols);
//    double* assignAvg = new double[assignRows];
//    for (int i = 0; i < assignRows; i++)
//    {
//        assignAvg[i] = bestAverage(assignArr[i], assignCols, 4);
//        cout << "Best Assignments average for student " << i + 1 << ": " << assignAvg[i] << endl;
//    }
//    histogram(assignAvg, assignRows);
//    freespace(assignArr, assignRows);
//    delete[] assignAvg;
//
//    return 0;
//}