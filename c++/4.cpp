#include<iostream>
using namespace std;

int main(){
    bool diploma = true;

    if (diploma == true) {
        cout << "2nd year" << endl;
    } else {
        cout << "1st year" << endl;
    }

    int a;

    cout << " Enter a number: ";
    cin >> a;

    if (a > 100)
    {
        cout << "a: " << a << endl;
        cout << "The entered number is greater than 100" << endl;
    } else {
        cout << "The entered number is less than 100" << endl;
    }

    return 0; 
}