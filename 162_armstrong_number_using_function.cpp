// 162. Write a C++ program to check Armstrong number using a function.

#include <iostream>
using namespace std;
bool isArmstrong(int n)
{
    int digits = 0, temp = n, sum = 0;
    while (temp > 0)
    {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0)
    {
        int d = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++)
        {
            p *= d;
        }
        sum += p;
        temp /= 10;
    }
    return sum == n;
}
int main()
{
    int n;
    cin >> n;
    if (isArmstrong(n))
    {
        cout << "Armstrong number";
    }
    else
    {
        cout << "Not an Armstrong number";
    }
    return 0;
}
