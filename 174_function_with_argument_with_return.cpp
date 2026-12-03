// 174. Write a C++ program using a function with arguments and a return value.

#include <iostream>
using namespace std;
int multiply(int a, int b)
{
    return a * b;
}
int main()
{
    int a, b;
    cin >> a >> b;
    cout << "Multiply = " << multiply(a, b);
    return 0;
}
