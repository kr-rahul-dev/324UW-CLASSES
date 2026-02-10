#include<iostream>
using namespace std;
int main() {
    // take an integer array of size n as input from user
    // then ask the user to enter a number,
    // print the occurrence of the entered
    // number in the array, if number is not present in the array then
    // print "number is not present in the array"

    int n;
    cout << "enter the size of array: ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int count = 0;
    int num;
    cout << "Enter a number: ";
    cin >> num;

    for (int i = 0; i < n; i++) {
        if (arr[i] == num) {
            count++;
        }
    }
    if(count > 0) {
        cout << count << endl;
    } else {
        cout << "Number is absent" << endl;
    }

    return 0;
}