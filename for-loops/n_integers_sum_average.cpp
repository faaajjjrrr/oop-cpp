#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n, num;
    double sum = 0;

    cout << "Enter the number of integers: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid input";
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        cout << "Enter number: ";
        cin >> num;
        sum += num;
    }

    double average = sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << fixed << setprecision(2) << average;

    return 0;
}