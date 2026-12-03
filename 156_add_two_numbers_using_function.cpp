// 156. Write a C++ program to add two numbers using a function.

#include <iostream>
using namespace std;
int add(int a, int b)
{
    return a + b;
}
int main()
{
    int a, b;
    cin >> a >> b;
    cout << "Sum = " << add(a, b);
    return 0;
}
