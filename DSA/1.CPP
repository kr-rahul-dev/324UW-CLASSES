#include<iostream>
using namespace std;

int main() {
    int p;
    cout << " Enter a value: ";
    cin >> p;

    for (int j = 2; j <= p / 2; j++)
    {
        if (p % j == 0)
        {
            cout << "It is not a prime, divisible by: " << j << endl;
            exit(0);
        }
    }
    cout << "It's a prime" << endl;
}