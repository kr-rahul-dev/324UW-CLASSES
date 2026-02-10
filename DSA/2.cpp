#include<iostream>
using namespace std;
bool checkprime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i=2; i<n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }    
    return true;
}
int main() {
    // question:: to print all prime numbers in a given range
    // any positive integer which is greater than 1 and divsible by 1 and itself
    // step 1 , input
    int low;
    int high;
    cin >> low;
    cin >> high;
    for (int i = low; i <= high; i++){
       if(checkprime(i)) {
           cout << i << " ";
       }
    }
}