#include<iostream>
using namespace std;
int main(){
    //find the sum of all element in array
    // int arr[] = {1,3,4,555,66,7,8,9,10};
    // int sum = 0;
    // for (int i = 0; i < 9; i++) {
    //     sum += arr[i];
    // }
    // cout << sum;


    // //find the sum of all even number of the array
    // int arr[] = {1,3,4,555,66,7,8,9,10};
    // int sum = 0;
    // for (int i = 0; i < 9; i++) {
    //     if (arr[i] % 2 == 0) {
    //         sum += arr[i];
    //     }
    // }
    // cout << sum;

    //find the sum of all the number divisible by 2 and 3
    // int arr[] = {1,3,4,555,66,7,8,9,10};
    // int sum = 0;
    // for (int i = 0; i < 9; i++) {
    //     if (arr[i] % 2 == 0 && arr[i] % 3 == 0) {
    //         sum += arr[i];
    //     }
    // }
    // cout << sum;
    //find the sum of max and min element of the array
    int arr[] = {3,4,555,66,7,8,9,10};
    int sum = 0;
    int max = arr[0];
    int min = arr[0];
    for (int i = 0; i < 8; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    sum = max + min;
    cout << sum;
    return 0;
}