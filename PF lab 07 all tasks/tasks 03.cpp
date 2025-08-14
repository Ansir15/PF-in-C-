#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
void removeDuplicates(char* arr) {
    int len = strlen(arr);
    bool chars[256] = { false };

    int currentIndex = 0;
    for (int i = 0; i < len; ++i) 
    {
        char currentChar = arr[i];
        if (!chars[currentChar])
        {
            arr[currentIndex++] = currentChar;
            chars[currentChar] = true;
        }
    }
    arr[currentIndex] = '\0'; 
}
int main() {
    ifstream read("input.txt");
    ofstream write("output.txt");
    char name[100];
    while (read >> name) { 
        int length = strlen(name); 
        removeDuplicates(name); 
        write << length << " " << name << endl;
    }
    read.close();
    write.close();

    return 0;
}
