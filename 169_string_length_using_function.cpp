// 169. Write a C++ program to find string length using a function.

#include <iostream>
using namespace std;
int stringLength(const char str[])
{
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}
int main()
{
    char str[200];
    cin.getline(str, 200);
    cout << "Length = " << stringLength(str);
    return 0;
}
