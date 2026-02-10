#include<iostream>
using namespace std;

int main() {
// //insert the element at the start position in array
//     int arr[10    0] ={10,20,30,50,60,80,90,100};
//     int n=8;
//     int  element; //element to insert at start position
//     cin>> element; 

//     //logic
//     for (int i=n; i>0; i--){
//         arr [i] =arr [i-1];
//     }
//     arr[0] =element;
//     n++;
//     // display the final array
//     for (int i=0; i<n; i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
int n1;
    cin >> n1;
    int arr1[n1];
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }
    int n2;
    cin >> n2;
    int arr2[n2];
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }
    int arr3[n1 + n2];
    
    for (int i = 0; i < n1; i++)
    {
        arr3[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++)
    {
        arr3[i + 5] = arr2[i];
    }

    for (int i = 0; i < (n1 + n2); i++)
    {
        cout << arr3[i] << "";
        return 0;
    }