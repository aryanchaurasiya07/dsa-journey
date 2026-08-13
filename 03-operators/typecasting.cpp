#include <iostream>
using namespace std;

int main()
{
    // ---------------- Implicit Type Conversion ----------------
    // Conversion performed automatically by the compiler

    // Integer division: both operands are int, so result is int (3)
    cout << 10 / 3 << endl;

    // One operand is double (3.0), so result becomes double (3.33333)
    cout << 10 / 3.0 << endl;

    // Character 'A' is automatically converted to its ASCII value (65)
    cout << 'A' - 0 << endl;

    // Character 'a' is automatically converted to its ASCII value (97)
    cout << 'a' - 0 << endl;

    // ---------------- Explicit Type Conversion (Type Casting) ----------------
    // Conversion performed manually by the programmer

    float PI = 3.14;

    // Convert float to int (decimal part is removed)
    cout << (int)PI << endl;

    // Convert 10 to float before division
    // Result is floating-point division (3.33333)
    cout << ((float)10 / 3) << endl;

    // Convert ASCII value back to character
    // 'A' + 1 = 'B'
    cout << (char)('A' + 1) << endl;

    return 0;
}