#include<iostream>
using namespace std;

int main (){

    for(int i = 1; i <10; i++){
        if (i == 3) {
            continue; 
        }
        if (i == 7) {
            break; 
        }
        cout << i << endl;
    }
    int j =0;
    while (j < 10) {
        j++;
        if (j == 3) {
            continue; 
        }
        cout << j << endl;
    }
    int k = 1;
    cout << k << " ";
    do {
        k++;
        if (k == 3) {
            continue; 
        }
        cout << k << endl;
    } while (k < 10);
    cout << endl;

    return 0;
}