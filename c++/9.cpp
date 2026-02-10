#include<iostream>
#include<conio.h>
using namespace std;

int add(int x, int y) {
    return x + y;
}
int sub(int x, int y) {
    return x - y;
}
int prod(int x, int y) {
    return x * y;
}
int divide(int x, int y) {
    return x / y;
}
int main() {
    char ch;
    
    do {
        int num1;
        cout << "Enter first number: ";
        cin >> num1;

        int num2;
        cout << "Enter second number: ";
        cin >> num2;

        char op;
        cout << "Enter the operation to perform : ";
        op = getche();
        cout << endl;

        switch(op) {
            case '+' :
            cout << "The sum is: " << add(num1, num2) << endl;
            break;
            case '-':
            cout << "The difference is: " << sub(num1, num2) << endl;
            break;
            case '*' :
            cout << "The product is: " << prod(num1, num2) << endl;
            break;
            case '/' :
            cout << "The quotient is: " << divide(num1, num2) << endl;
            break;
        }
        cout << "Do you wish to continue ? (y/n): ";
        ch = getche();
        cout << endl;

    } while (ch != 'n');
}