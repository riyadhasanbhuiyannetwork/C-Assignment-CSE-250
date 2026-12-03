// 128. Write a C++ program to copy one string into another string.

#include<iostream>
using namespace std;
int main() {
    char source[100], destination[100];
    int i = 0;

    cout << "Enter a string: ";
    cin.getline(source, 100);

    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';

    cout << "\nCopied string: " << destination << endl;

    return 0;
}
