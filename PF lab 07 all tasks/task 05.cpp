#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool is_numeric(const string& str) {
    for (char c : str) {
        if (!isdigit(c) && c != '.' && c != '-') {
            return false;
        }
    }
    return true;
}

int count_words(const string& str) {
    int count = 0;
    string word;
    for (char c : str) {
        if (isalnum(c)) {
            word += tolower(c);
        }
        else if (!word.empty()) {
            count++;
            word = "";
        }
    }
    if (!word.empty()) {
        count++;
    }
    return count;
}

int main() {
    ifstream file1("File1.txt");
    ifstream file2("File2.txt");

    if (file1 && file2) {
        string line1, line2;
        bool match = true;
        int line_number = 1;

        while (getline(file1, line1) && getline(file2, line2)) {
            if (line1.length() != line2.length()) {
                match = false;
                break;
            }

            if (!is_numeric(line1)) {
                int word_count1 = count_words(line1);
                int word_count2 = count_words(line2);
                if (word_count1 != word_count2) {
                    match = false;
                    break;
                }
            }
            else {
                for (int i = 0; i < line1.length(); i++) {
                    if (line1[i] != line2[i]) {
                        match = false;
                        break;
                    }
                }
            }

            line_number++;
        }

        if (match) {
            cout << "TRUE" << endl;
        }
        else {
            cout << "FALSE" << endl;
        }

        file1.close();
        file2.close();
    }
    else {
        cout << "One or both files do not exist." << endl;
    }

    return 0;
}