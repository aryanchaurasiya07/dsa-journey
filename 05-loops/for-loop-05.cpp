// Print numbers from n to 1

#include <iostream>
using namespace std;

int main() {
    int n = 10;

    // Start from n, continue until 1, decrease by 1
    for (int i = n; i >= 1; i--) {
        cout << i << " ";
    }

    return 0;
}