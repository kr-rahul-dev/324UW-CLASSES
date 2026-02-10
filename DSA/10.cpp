// string ->collection of characters ex. "kamal","nitin"

#include<iostream>
using namespace std;
#include<string>
int main(){
    // string s1= "kamal nitin";
    // int n = s1.length(); //find the length of the string
    // cout << n << endl;

    // //take input from the user
    // string str;
    // cin >> str;

    // //input
    // string str;
    // cin >> str;

    // //logic
    // int n= str.length();
    // for (int i=0; i <n; i++){
    //     if(str[i] !=str[n-1-i]){
    //         cout << "not palindrome";
    //         return 0;
    //     }
    // }
    // cout << "palindrome";
    // return 0;
    //take an integer array and find the difference between sum of even numbers and sum of odd numbers
    int n;
    cin >> n;

    int arr[n];
    int even = 0;
    int odd = 0;
    int diff;
    
    for(int i=0; i<n; i++){
        cin  >> arr[i];
    }
    for(int i=0; i<n; i++){
        if(arr[i] % 2==0){
            even +=arr[i];
        } else {
            odd +=arr[i];
        }
    }
    diff = even - odd ;
    cout << diff <<endl;   
    
    return 0;
}