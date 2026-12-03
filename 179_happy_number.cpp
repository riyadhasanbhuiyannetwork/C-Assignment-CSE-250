//205. Write a C++ program to check happy number.

#include <iostream>
using namespace std;
int main()
{
    int n, temp, rem, sum;
    cout << "Enter a number: ";
    cin >> n;
    temp = n;
    while(temp != 1 && temp != 4)
    {
        sum = 0;
        while(temp != 0)
        {
            rem = temp % 10;
            sum = sum + rem * rem;
            temp = temp / 10;
        }
        temp = sum;
    }
    if(temp == 1)
    {
        cout << "Happy Number";
    }
    else
    {
        cout << "Not a Happy Number";
    }
    return 0;
}
