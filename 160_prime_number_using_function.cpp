// 160. Write a C++ program to check prime number using a function.

#include <iostream>
using namespace std;
bool isPrime(int n)
{
    if (n < 2)
    {
        return false;
    }
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    cin >> n;
    if (isPrime(n))
    {
        cout << "Prime number";
    }
    else
    {
        cout << "Not a prime number";
    }
    return 0;
}
