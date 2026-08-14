// Sum of digits

#include <iostream>
using namespace std;

int main() {
    int n = 454;
    int sum = 0;

    while (n > 0) {
        // Get the last digit
        int digit = n % 10;

        // Add the digit to sum
        sum = sum + digit;

        // Remove the last digit
        n = n / 10;
    }

    cout << sum;

    return 0;
}