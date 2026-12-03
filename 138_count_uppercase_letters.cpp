// 138. Write a C++ program to count uppercase letters in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i, count = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            count++;
        }
    }

    cout << "\nNumber of uppercase letters: " << count << endl;

    return 0;
}
