// linear search

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>> n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    // logic
    int key;
    cin >> key;
    int flag =0;
    for(int i=0; i<n; i++){
        if(arr[i] ==key){
            flag = 1;
            cout << "element found";
            break;
        }
    }
    if(flag == 0){
        cout << "element not found";

    }
    return 0;
}
