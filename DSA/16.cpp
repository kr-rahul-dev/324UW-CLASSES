// Bubble sort question

#include<iostream>
using namespace std;

void bubleSort(int arr[], int n) {
    for (int i = 1; i < n - 1; i++) {
        for (int j = 0 ; j < n-i; j++) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bubleSort(arr, n);
    printArray(arr, n);
}