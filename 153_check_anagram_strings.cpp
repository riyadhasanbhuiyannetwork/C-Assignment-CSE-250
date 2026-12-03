// 153. Write a C++ program to check whether two strings are anagrams.

#include<iostream>
using namespace std;
int main() {
    char str1[100], str2[100];
    int i, isAnagram = 1, freq[256];

    for (i = 0; i < 256; i++) {
        freq[i] = 0;
    }

    cout << "Enter the first string: ";
    cin.getline(str1, 100);

    cout << "Enter the second string: ";
    cin.getline(str2, 100);

    for (i = 0; str1[i] != '\0'; i++) {
        freq[(int)str1[i]]++;
    }

    for (i = 0; str2[i] != '\0'; i++) {
        freq[(int)str2[i]]--;
    }

    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            isAnagram = 0;
        }
    }

    if (isAnagram == 1) {
        cout << "\nThe strings are anagrams." << endl;
    } else {
        cout << "\nThe strings are not anagrams." << endl;
    }

    return 0;
}
