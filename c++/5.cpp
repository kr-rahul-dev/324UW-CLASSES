#include<iostream>
using namespace std;

int main (){
    int min;
    int max;
    int div;

    cout << "Enter minimum value: ";
    cin >> min;

    cout << "Enter maximum value: ";
    cin >> max;

    cout << "Enter a divisor: ";
    cin >> div;

    // for (int i = min; i <= max; i++) {
    //     if (i % div == 0) {
    //         cout << i << " ";
    //     }
    // }
    // int i = min;
    // cout << "THE VALUES ARE: " << " ";
    // while (i <= max) {

    //     if (i % div == 0) {
    //         cout <<  i << " ";
    //     }
        
    //     i++;
    //     }  
    int i = min;
    do {
        if (i % div == 0) {
            cout << i << " ";
        }
        i++;
    } while (i <= max);

}

