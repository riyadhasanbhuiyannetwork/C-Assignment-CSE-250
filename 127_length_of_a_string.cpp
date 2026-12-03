// 127. Write a C++ program to find the length of a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int length = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    while (str[length] != '\0') {
        length++;
    }

    cout << "\nLength of the string: " << length << endl;

    return 0;
}
