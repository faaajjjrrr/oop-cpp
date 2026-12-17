#include <iostream>
using namespace std;

int main()
{
    // using long long so that range doesnt exceed
    long long fact=1;

    int n;
    cout << "Enter a number from 0 to 20: "<< endl;
    cin >> n;

    if (n > 20 || n < 0)
    {
    cout << "Invalid Number " << endl;
    return 1;
    }
   

   /* for (int i = 0; i < n ; i++)
    {
        fact *= n-i;
        cout << " value of fact: "<< fact << endl;
        cout << "Value of i: " << i << endl;
    }
        initially written like this but ignores if n = 0
   */

    for (int i = n; i >= 1; i--)
{
    fact *= i;
}
    cout << "Factorial: "<< fact;
    
return 0;
}