// 158. Write a C++ program to find the minimum of two numbers using a function.

#include <iostream>
using namespace std;
int minimum(int a, int b)
{
    return (a < b) ? a : b;
}
int main()
{
    int a, b;
    cin >> a >> b;
    cout << "Minimum = " << minimum(a, b);
    return 0;
}
