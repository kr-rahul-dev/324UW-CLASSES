#include<iostream>
using namespace std;

int main () { 
    
    int a, b;
    char ch;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    cout << a+b << endl; // Addition
    cout << "Enter an Operation (+, -, *, /): ";
    cin >> ch;

    switch(ch)
    {
        case '+' :
            cout << "Sum is: " << a + b << endl;
            break;
        case '-' :
            cout << "Sub is: " << a - b << endl;
            break;
        case '*' :
            cout << "mul is: " << a * b << endl;
            break;
        case '/' :
            cout << "div is: " << a / b << endl;
            break;
        default:
            cout << "Invalid Operation!";
    }
    // assignment operators
    // int x =12;
    // x +=32;
    // cout<<x<<endl;
    // int d = 12;
    
    // d += 20;
    // cout << "d: " << d << endl;

    // d -= 2;
    // cout << "d: " << d << endl;

    // d *= 4;
    // cout << "d: " << d << endl;

    // d /= 60;
    // cout << "d: " << d << endl;

    // d %= 2;
    // cout << "d: " << d << endl;
// int a, b;
//     a = 0;
//     b = 0;

//     b = ++a;
//     cout << "b: " << b << ", a: " << a << endl;
//     b = a++;
//     cout << "b: " << b << ", a: " << a << endl;
//     b = a++;
//     cout << "b: " << b << ", a: " << a << endl;
    return 0;
}