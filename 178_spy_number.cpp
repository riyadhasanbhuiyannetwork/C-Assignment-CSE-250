//204. Write a C++ program to check spy number.

#include <iostream>
using namespace std;
int main()
{
    int n, temp, rem, sum = 0, product = 1;
    cout << "Enter a number: ";
    cin >> n;
    temp = n;
    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + rem;
        product = product * rem;
        temp = temp / 10;
    }
    if(sum == product)
    {
        cout << "Spy Number";
    }
    else
    {
        cout << "Not a Spy Number";
    }
    return 0;
}
