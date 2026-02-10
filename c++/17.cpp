#include<iostream>
using namespace std;

// Function with one parameter
void Greet(string name) {
    cout << "Hello, " << name << endl;
}

// Overloaded function with two parameters
void Greet(string name, int age) {
    cout << "Hello, " << name << ". Age: " << age << endl;
}

int main() {
    Greet("Rahul");         // Calls first version
    Greet("Rahul", 25);     // Calls overloaded version
    return 0;
}