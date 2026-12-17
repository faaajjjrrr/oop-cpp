#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    cout << "Enter value: ";
    cin >> n;


    if (n < 2)
    {
    cout << n << " is neither prime nor composite"<< endl;
    return 1;
    }

    bool isPrime = true;
    int divisor = 0;

    /*We start the loop from two because every
     number is already divisible by one.
     We do not go up to n because there are unnecessary calculations
    We check only up to root of N after that factors repeat in reverse order*/

    //At least one factor of every composite number must lie between 2 and \(\sqrt n\), inclusive.

    for(int i = 2 ; i <= sqrt(n) ; i++)
    {
        if(n % i == 0)
        {
            isPrime = false;
            divisor = i;
            break;
        }
    }
     
    if (isPrime)
        cout << n << " is prime";
    else
        cout << n << " is composite and divisible by "
             << divisor;


    return 0;
}