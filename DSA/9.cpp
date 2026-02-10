// Binary search

#include <iostream>
using namespace std;
 int BinaryS(int arr[], int n, int key){
     int leftIndex = 0;
     int rightIndex = n-1;
     int mid;
     while(leftIndex <= rightIndex){
         mid = (leftIndex+rightIndex)/2;
         if(arr[mid]==key){
             return 1;
             
         }
         else if(key < arr[mid]){
             rightIndex = mid-1;
             
         }
         else{
             leftIndex = mid+1;
        }
     
     }
         return -1;
 }
int main() {
    int n;
    cin>> n;
    int arr[n];
    for(int i=0; i<n; i++)
    cin>>arr[i];
    //logic
    int key;
    cin>>key;
    int a= BinaryS(arr, n, key);
    if(a==1){
        cout<< "found";
    }
    else{
        cout<< "not found";
    }
    
    //print the final output
    
    return 0;
}