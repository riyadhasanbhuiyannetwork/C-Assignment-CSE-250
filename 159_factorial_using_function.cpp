// 159. Write a C++ program to calculate factorial using a function.

#include <iostream>
using namespace std;
unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++)
    {
        f *= i;
    }
    return f;
}
int main()
{
    int n;
    cin >> n;
    cout << "Factorial = " << factorial(n);
    return 0;
}
