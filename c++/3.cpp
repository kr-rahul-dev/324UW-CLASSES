#include<iostream>
using namespace std;

int main() {
    int x = 5;
    for (int i = 0; i < 5; i++){
        cout << x << " ";
        x += 5;
    }
       
    // for (int x = 5; x <= 25; x++)
        // {
        //     if (x % 5 == 0) {
        //         cout << x << " ";
        //     }
        // }

    
    for (int j = 1; j <= 10; j++) {
        cout << "72 x " << j << "= " << 72 * j << endl;
    }
    int a = 0;
    
    while (a <= 20){
        cout << a << " ";
        a += 2;
    
    }
        cout << endl;
    return 0;
}