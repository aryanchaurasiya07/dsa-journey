// Sum of odd digits
// Example: 435 -> 3 + 5 = 8

#include <iostream>
using namespace std;

int main() {

    int n = 435;
    int sum = 0;

    // Extract digits one by one until the number becomes 0
    while (n > 0) {

        int digit = n % 10;   // Get the last digit

        // Check whether the extracted digit is odd
        if (digit % 2 != 0) {
            sum = sum + digit;   // Add only odd digits
        }

        n = n / 10;   // Remove the last digit
    }

    cout << sum;

    return 0;
}