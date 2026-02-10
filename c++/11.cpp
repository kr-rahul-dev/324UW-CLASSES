#include <iostream>
using namespace std;
int main(){
    int arr[5]={7,8,11,15,78};
    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    // Sort array in descending order
    for(int i = 0; i < 5 - 1; i++) {
        for(int j = 0; j < 5 - i - 1; j++) {
            if(arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Print array in descending order
    cout << "Array in descending order: ";
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}