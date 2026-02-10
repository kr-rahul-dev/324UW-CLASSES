// void pointer 
// pointer arithematic
//pointer to pointer
//possibile problems with the use of pointers - Dangling pointer, wild pointer 
// null pointer assignment

#include <iostream>
using namespace std;
// int main() {
//     void *ptr;
//     int a = 10;
//     char b = 'A';
//     ptr = &a;
//     cout << *(int *)ptr << endl;
//     ptr = &b;
//     cout << *(char *)ptr << endl;
//     return 0;
// }
//int main() {
    // int arr[] = {1, 23, 54, 234, 543};
    // int *ptr = arr;
    // cout<< *ptr << endl;
    // ptr++;
    // cout<< *ptr << endl;
    // return 0;

    //}   
// int main() {
//     int a = 10;
//     int *ptr = &a;
//     int **ptr2 = &ptr;
//     cout << **ptr2 << endl;
//     return 0;
// }
// class student{
//     public:
//     int roll;
//     string name;
//     void setValues(){ cin >> roll >> name; }
//     void getValues(){ cout << roll << " " << name << endl; }
// };
// int main() {
//     student arr[3];
//     for(int i = 0; i < 3; i++){
//         arr[i].setValues();
//     }
//     for(int i = 0; i < 3; i++)
//         arr[i].getValues();
//     return 0;
// }
int main() {
    string str3 = "Hello world";
    cout << str1.length() <<  " "<< str1.size() << endl;
    cout << str1.empty() << " " << str2.empty() << endl;
    cout << str1.substr(4, 5) << endl;
    cout << str1.find("w") << endl;
    return 0;
}    