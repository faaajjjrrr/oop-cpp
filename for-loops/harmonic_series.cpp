// A harmonic series is formed by adding the reciprocals of consecutive positive integers.
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    if (n <= 0)         
{
    cout << "Invalid input";
    return 1;
}
    double sum = 0;  

    for (int i = 1 ; i <= n; i++)
    {
       // cout << "1"<< "/" << i << "  " ;
        cout << "1/" << i;

        if (i < n)
        cout << " + ";
        sum += 1.0/i;
        
    }

    cout << " = "<< fixed << setprecision(4)<< sum;
    return 0;
}