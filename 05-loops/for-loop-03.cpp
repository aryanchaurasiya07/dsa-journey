// Print sum of first n natural number

#include <iostream>
using namespace std;
int sum;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i; // sum+=i
    }
    cout << "sum= " << sum;
    return 0;
}