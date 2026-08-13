#include <iostream>
using namespace std;

int main()
{
    int day = 8;

    switch (day) {
    case 1:
        cout << "Sunday" << endl;
        break;
    case 2:
        cout << "Monday" << endl;
        break;
    case 3:
        cout << "Tuesday" << endl;
        break;
    case 4:
        cout << "Wednesday" << endl;
        break;
    default:
        cout << "invalid";
    }
    return 0;
}
