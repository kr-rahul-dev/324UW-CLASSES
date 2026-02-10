#include<iostream>
using namespace std;

int main() {

    // For && (Logical AND) both operands must be true
    // For || (Logical OR) at least one operand must be true
    // For ! (Logical NOT), it operates on a single operand and flips its boolean value (true becomes false, false becomes true)
    // For ^ (Logical XOR), it returns true if exactly one of the operands is true
    cout << (true && true) << endl; // Logical AND
    cout << (true && false) << endl; // Logical AND
    cout << (false && true) << endl; // Logical AND
    cout << (false && false) << endl; // Logical AND
    cout << (true || true) << endl; // Logical OR
    cout << (true || false) << endl; // Logical OR
    cout << (false || true) << endl; // Logical OR
    cout << (false || false) << endl; // Logical OR
    cout << (!true) << endl; // Logical NOT
    cout << (!false) << endl; // Logical NOT
    cout << (true ^ true) << endl; // Logical XOR
    cout << (true ^ false) << endl; // Logical XOR
    cout << (false ^ true) << endl; // Logical XOR
    cout << (false ^ false) << endl; // Logical XOR
    cout << ((true && false) || true) << endl; // Mixed logical operations

    int x = 4, y = 8;
    cout << (x == y) << endl; // Check if x is equal to y
    cout << (x != y) << endl; // Check if x is not equal to y
    cout << (x > y) << endl;  // Check if x is greater than y
    cout << (x < y) << endl;  // Check if x is less than y
    cout << (x >= y) << endl; // Check if x is greater than or equal to y
    cout << (x <= y) << endl; // Check if x is less than or equal to y

    // COMPARISON OPERATORS
    cout << (10 == 23) << endl; // Equal to
    cout << (10 != 23) << endl; // Not equal to
    cout << (10 > 23) << endl;  // Greater than
    cout << (10 < 23) << endl;  // Less than
    cout << (10 >= 23) << endl; // Greater than or equal to
    cout << (10 <= 23) << endl; // Less than or equal to

    cout << 10+23 << endl; // Addition
    cout << 10-23 << endl; // Subtraction
    cout << 10*23 << endl; // Multiplication
    cout << 10/23 << endl; // Division
    return 0; // End of program
}