#include<iostream>
using namespace std;

int main (){
    // int x;
    // cin >> x;
    // switch (x)
    // {
    //     case 1:
    //         cout << "hello" << endl;
    //         break;
    //     case 2:
    //         cout << "hii" << endl;
    //         break;
    //     case 3:
    //         cout << "hey" << endl;
    //         break;
    //     default:
    //         cout << "default "<< endl;
    //         break;
    //  }
    // int a, b;
    // cout << "Enter a: ";
    // cin >> a;

    // cout << "Enter b: ";
    // cin >> b;

    // switch((a - b) % 2) {
    //     case 0:
    //         cout << "even" << endl;
    //         break;
    //     default:
    //         cout << "odd" << endl;
    //         break;
// }

int a, b;
    cout << "Enter a: ";
    cin >> a;

    cout << "Enter b: ";
    cin >> b;

    switch((a - b) >= 0) {
        case true:
            cout << "positive" << endl;
            break;
        default:
            cout << "negative" << endl;
            break;
        }
        return 0;
    }


    
