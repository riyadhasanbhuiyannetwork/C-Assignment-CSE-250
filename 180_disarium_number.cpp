//206. Write a C++ program to check Disarium number.

#include <iostream>
using namespace std;
int main()
{
    int n, temp, rem, count = 0, sum = 0, power;
    cout << "Enter a number: ";
    cin >> n;
    temp = n;
    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while(temp != 0)
    {
        rem = temp % 10;
        power = 1;
        for(int i = 1; i <= count; i++)
        {
            power = power * rem;
        }
        sum = sum + power;
        count--;
        temp = temp / 10;
    }
    if(sum == n)
    {
        cout << "Disarium Number";
    }
    else
    {
        cout << "Not a Disarium Number";
    }
    return 0;
}
