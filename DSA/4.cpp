#include<iostream>
using namespace std; 
int main(){
    //static allocation
    int arr[10] = {10,20,30,40,50,100,300,199,201,211};
    
    // write the logic to find the max element in the array 
    int max = arr[0];
    for (int i = 0; i < 10; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    cout << max ;
    return 0;
}