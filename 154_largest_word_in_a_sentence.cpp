// 154. Write a C++ program to find the largest word in a sentence.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i = 0, start, wordLength, maxLength = 0, maxStart = 0;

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
        if (wordLength > maxLength) {
            maxLength = wordLength;
            maxStart = start;
        }
    }

    if (maxLength == 0) {
        cout << "\nNo word found." << endl;
    } else {
        cout << "\nLargest word: ";
        for (i = maxStart; i < maxStart + maxLength; i++) {
            cout << str[i];
        }
        cout << endl;
    }

    return 0;
}
