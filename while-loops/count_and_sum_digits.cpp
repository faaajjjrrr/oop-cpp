#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter value: ";
    cin >> n;
    
    if (n <= 0)
    {
     cout << "Invalid input";
     return 1;
    }
    int count = 0, sum=0;
    while (n > 0)
    {
        int digit = n % 10;  //Extract the last digit
        count++;        // Increase the counter
        sum += digit;    // Add to the sum
        n /= 10;        // Discard the last digit
        
    }

    cout << "Number of digits: "<<count << endl;
    cout << "Sum of digits: "   << sum << endl;
    
    return 0;

}