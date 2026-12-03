// 170. Write a C++ program to reverse a string using a function.

#include <iostream>
using namespace std;
void reverseString(char str[])
{
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    for (int i = 0; i < len / 2; i++)
    {
        char t = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = t;
    }
}
int main()
{
    char str[200];
    cin.getline(str, 200);
    reverseString(str);
    cout << "Reversed = " << str;
    return 0;
}
