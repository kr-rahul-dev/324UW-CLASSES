#include<iostream>
using namespace std;
int main(){
    // // bubble short
    // int n;
    // cin>> n;
    // int arr[n];
    // for(int i=0; i<n; i++){
    //     cin>> arr[i];
    // }
    // //bubble sort logic
    // for (int i=0; i<n; i++){
    //     for(int j = 0; j < n; j++){
    //         if(arr[j] > arr[j + 1]){
    //             // swap arr[j] and arr[j + 1]
    //             int temp = arr[j];
    //             arr[j] = arr[j + 1];
    //             arr[j + 1] = temp;
    //         }
    //     }
    // }
    // cout << "Sorted array: ";
    // for(int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }
    // cout << endl;
    // return 0;
    
    // selection sort
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // selection sort logic
    for(int i = 0; i < n - 1; i++){
        int minIndex = i;
        for(int j = i + 1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        // swap arr[i] and arr[minIndex]
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    cout << "Sorted array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}