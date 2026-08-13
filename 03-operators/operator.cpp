#include <iostream>
using namespace std;

int main()
{
    // Variable Declaration and Initialization
    int a = 10;
    int b = 2;

    // ---------------- Arithmetic Operators ----------------
    cout << "Arithmetic Operation" << endl;

    // Addition
    cout << "Sum of a and b is " << a + b << endl;

    // Subtraction
    cout << "Subtraction of a and b is " << a - b << endl;

    // Multiplication
    cout << "Multiplication of a and b is " << a * b << endl;

    // Integer Division
    cout << "Division of a and b is " << a / b << endl;

    // Modulus (Remainder)
    cout << "Modulus of a and b is " << a % b << endl;

    // ---------------- Unary Operators ----------------
    cout << "\nUnary Operator" << endl;

    // Post Increment: First prints 10, then a becomes 11
    cout << a++ << endl;

    // Prints updated value (11)
    cout << a << endl;

    // Pre Increment: First increments to 12, then prints
    cout << ++a << endl;

    // ---------------- Assignment Operators ----------------
    cout << "\nAssignment Operator" << endl;

    // Current value of a
    cout << a << endl;

    // a += 5 means a = a + 5
    // Updated value of a (17) is stored in c
    int c = a += 5;

    // Prints 17
    cout << c << endl;

    // c = c + 5
    cout << (c = c + 5) << endl;

    // c = c - 5
    cout << (c -= 5) << endl;

    // c = c * 2
    cout << (c *= 2) << endl;

    // ---------------- Relational Operators ----------------
    cout << "Relational Operator" << endl;

    int x = 10, y = 5;

    // Greater than or Equal to (>=)
    // Returns 1 (True) if x is greater than or equal to y
    cout << (x >= y) << endl;

    // Less than or Equal to (<=)
    // Returns 0 (False) because 10 is not less than or equal to 5
    cout << (x <= y) << endl;

    // Equal to (==)
    // Returns 1 if both values are equal, otherwise 0
    cout << (x == y) << endl;

    // Not Equal to (!=)
    // Returns 1 if both values are different
    cout << (x != y) << endl;

    // ---------------- Logical Operators ----------------
    cout << "Logical Operator" << endl;

    // Logical AND (&&)
    // Returns 1 only if both conditions are true
    cout << ((10 > 5) && (5 < 10)) << endl;

    // Logical OR (||)
    // Returns 1 if at least one condition is true
    cout << ((10 > 5) || (5 > 10)) << endl;

    // Equality Comparison (==)
    // Returns 0 because 10 is not equal to 100
    cout << (10 == 100) << endl;

    // Not Equal (!=)
    // Returns 1 because 100 is different from 4
    cout << (100 != 4) << endl;

    // Logical NOT (!)
    // (3 > 100) is False (0), so !False becomes True (1)
    cout << !(3 > 100) << endl;

    return 0;
}