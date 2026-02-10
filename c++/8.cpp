// defining and calling a function
// function parameters and return value
// local and global functions

#include <iostream>
using namespace std;
char func(int a) {
    if (a % 2 == 0) {
        return 'e';
    } else {
        return 'o';
    }
}

int main() {
    int a;
    cout << "Enter a: ";
    cin >> a;

    cout << func(a);
    return 0;
}