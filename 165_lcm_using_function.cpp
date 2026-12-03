// 165. Write a C++ program to find LCM using a function.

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
int lcm(int a, int b)
{
    return (a / gcd(a, b)) * b;
}
int main()
{
    int a, b;
    cin >> a >> b;
    cout << "LCM = " << lcm(a, b);
    return 0;
}
