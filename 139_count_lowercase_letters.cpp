// 139. Write a C++ program to count lowercase letters in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i, count = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count++;
        }
    }

    cout << "\nNumber of lowercase letters: " << count << endl;

    return 0;
}
