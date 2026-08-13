#include <iostream>
using namespace std;

int main() {
    int inc;

    cout << "Enter Your Yearly income:" << endl;
    cin >> inc;

    if (inc <= 500000) {
        cout << "Tax is 0%" << endl;
    }
    else if (inc > 500000 && inc <= 1000000) {
        cout << "Tax is 10%" << endl;
    }
    else {
        cout << "Tax is 20%" << endl;
    }

    return 0;
}

