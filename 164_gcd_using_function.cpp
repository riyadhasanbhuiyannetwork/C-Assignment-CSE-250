// 164. Write a C++ program to find GCD using a function.

#include <iostream>
using namespace std;
int gcd(int a, int b)
{
    while (b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}
int main()
{
    int a, b;
    cin >> a >> b;
    cout << "GCD = " << gcd(a, b);
    return 0;
}
