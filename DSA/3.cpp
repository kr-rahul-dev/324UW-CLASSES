#include<iostream>
using namespace std;
int main(){
    //static allocation
    int arr[5] = {10,20,30,40,50};
    cout << arr[2];

    //ask the user no of elements he want in the array and ask to enter the elements
    //input
    int n;
    cin >> n;
    int arr1[n];
    for (int i = 0; i <n; i++){
        cin >> arr1[i];
    }
    cout << "Print the elements of the array: ";
    for (int i = 0; i<n; i++) {
        cout << arr1[i] << " ";
    }
    return 0;
}