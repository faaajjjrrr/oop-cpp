#include <iostream>
using namespace std;

// 0 1 1 2 3 5 8, 

int main()
{
    int n;
    cout<< "Enter upto how many terms you want your sequence: " << endl;
    cin >> n;

    if (n < 0 || n > 91 )
    {
    cout << "Invalid Input";
    return 1;
    }

   // Sequence variables, a and b are previous two terms 
   // next is the subsequent term

    long long a, b , next; //it grows rapidly
    a = 0;
    b = 1;

    for (int i = 0 ; i < n ; i++ )
    {
        cout << a << " ";
        next = a + b;   // Every next term is going to be the sum of previous two terms.
        a = b;          // Update the value of A. without overwriting B.
        b = next;

    }

    return 0;

}