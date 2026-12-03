// 143. Write a C++ program to find the frequency of each character in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i, freq[256];

    for (i = 0; i < 256; i++) {
        freq[i] = 0;
    }

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        freq[(int)str[i]]++;
    }

    cout << "\nFrequency of each character:\n";
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << (char)i << " = " << freq[i] << endl;
        }
    }

    return 0;
}
