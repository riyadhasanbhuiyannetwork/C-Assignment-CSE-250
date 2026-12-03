// 155. Write a C++ program to find the smallest word in a sentence.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i = 0, start, wordLength, minLength = 1000, minStart = 0;

    cout << "Enter a sentence: ";
    cin.getline(str, 100);

    while (str[i] != '\0') {
        while (str[i] == ' ') {
            i++;
        }
        if (str[i] == '\0') {
            break;
        }
        start = i;
        wordLength = 0;
        while (str[i] != ' ' && str[i] != '\0') {
            wordLength++;
            i++;
        }
        if (wordLength < minLength) {
            minLength = wordLength;
            minStart = start;
        }
    }

    if (minLength == 1000) {
        cout << "\nNo word found." << endl;
    } else {
        cout << "\nSmallest word: ";
        for (i = minStart; i < minStart + minLength; i++) {
            cout << str[i];
        }
        cout << endl;
    }

    return 0;
}
