#include<iostream>
using namespace std;
#include<algorithm>
void binarySearch(int arr[], int n, int key){
     int left = 0, right = n - 1, int mid;
    while(left <= right){
        int mid = (left + right) / 2;
        if(arr[mid] == key){ //mid is key+
            cout << "Element found at index " << mid << endl;
            return;
        }
        else if(arr[mid] < key){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    cout << "Element not found" << endl;
}
int main(){
    // binary search
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int key; // element to be searched
    cin>> key;
    
     // sort array before binary search
    sort(arr, arr + n);

    binarySearch(arr, n, key);
    return 0;
}