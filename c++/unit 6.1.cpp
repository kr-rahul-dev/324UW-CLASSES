// Basics of exception handling
// Exception handling mechanism 
// Throwing mechanism
// Catching mechanism
// Rethrowing an exception
#include <iostream>
#include <string>
#include <exception>
using namespace std;
// int main() {
//     int a, b;
//     cin >> a >> b;
//     try {
//         if (b == 0) {
//             throw "Division by zero";
//         }
//         cout  << a / b << endl;
//     } catch (const char *c) {
//         cout << "Error: " << c << endl;
//     }
//     cout<<"Program excuted successfully"<<endl;
//     return 0;
// }

// int main() {
//     int age;
//     cin >> age;
// try {
//     if (age < 18) {
//         throw age;
//     }
//     if (age == 18) {
//         throw "Ready to vote";  
//      }
//     if (age < 18) {
//         string str = "Age above 18";
//         throw string ("Age below 18");

//     }
//     cout << "age above 18" << endl;
//     }
//     catch (int b) {
//         cout << "Error: " << b << endl;
//     } catch (const char *c) {
//     cout << "Error: " << c << endl;
//     } catch (string &s) {
//         cout << s << endl;
//     } catch (...) {
//         cout << "Default catch block" << endl;
//     }
//     cout<<"Program excuted successfully"<<endl;
//     return 0;
// }
int main(){
    try {
        int *arr = new int[1000000000000000]; 
        } catch (exception &err) {
            cout <<  err.what() << endl;
        }
        cout << "Program executed successfully" << endl;
        return 0;
}       
       