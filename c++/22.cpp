#include <iostream>
using namespace std;
int main() {
    string str1;
    str1 = "Hello World";
    string str2;
    string str3("Hello, LPU!!!");
    str1.append(" LPU");
    cout << str1 << endl;
    str1.insert(3, " abc");
    cout << str1 << endl;
    str1.insert(3, " abc");
    cout << str1 << endl;
    str1.replace(3, 7, "abc");
    cout << str1 << endl;
    str1.erase(3, 7);
    cout << str1 << endl;
    str1.clear();
    cout << str1 << endl;
    return 0;
}    