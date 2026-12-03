// 130. Write a C++ program to concatenate two strings.

#include<iostream>
using namespace std;
int main() {
    char str1[200], str2[100];
    int i = 0, j = 0;

    cout << "Enter the first string: ";
    cin.getline(str1, 100);

    cout << "Enter the second string: ";
    cin.getline(str2, 100);

    while (str1[i] != '\0') {
        i++;
    }

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';

    cout << "\nConcatenated string: " << str1 << endl;

    return 0;
}
