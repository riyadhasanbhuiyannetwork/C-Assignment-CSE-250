// 145. Write a C++ program to remove spaces from a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char result[100];
    int i, k = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            result[k] = str[i];
            k++;
        }
    }
    result[k] = '\0';

    cout << "\nString without spaces: " << result << endl;

    return 0;
}
