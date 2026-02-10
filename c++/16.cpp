// inline and noninline member function
// static data members and member functions
// procedural and oops
#include<iostream>
using namespace std;

class Calc {
    static int count; // static data member

public:
    int a, b;

    // Inline member function (defined inside class)
    int add() {
        return a + b;
    }

    // Non-inline member function (defined outside class)
    int sub();

    // Static member function
    static int getCount() {
        return count;
    }

    // Constructor to increment count
    Calc() { count++; }
};

// Definition of static data member
int Calc::count = 0;

// Non-inline member function definition
int Calc::sub() {
    return a - b;
}

int main(){
    // Procedural approach example
    int x = 10, y = 5;
    cout << "Procedural sum: " << x + y << endl;

    // OOPs approach example
    Calc c1, c2;
    c1.a = 10; c1.b = 5;
    c2.a = 20; c2.b = 7;

    cout << "OOPs sum (c1): " << c1.add() << endl;
    cout << "OOPs sub (c2): " << c2.sub() << endl;

    cout << "Number of Calc objects: " << Calc::getCount() << endl;

    return 0;
}
