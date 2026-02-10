#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    // fstream file;
    // file.open("test.txt", ios::in | ios::out | ios::ate); 
    // file << "Hello World!!" << endl << "Hello LPU!!" << endl;
    // file.flush();file.clear();
    // file.seekg(0, ios::beg);
    // string str1, str2, str3; str4;
    // file >> str1 >> str2 >> str3 >> str4;
    // cout << str1 << endl << str2 << endl << str3 << endl << str4 << endl;
    // file.seekg(6, ios::beg);
    // file>> str1;
    // cout << endl << str1 <<endl;
    // return 0;
    // fstream file;
    // file.open("test.bin", ios::in | ios::out |ios::binary);
    // short a = 20;
    // file.write(reinterpret_cast<char*>(&a), sizeof(a));
    // return 0;
    // int n, sum = 0;
    // cin>> n;
    // do{
    //     sum = 0;
    //     while(n > 0){
    //         sum += n % 10;
    //         n /= 10;
    //     }
    //     n = sum;
    // } while(sum>=10);
    // cout<< sum;
    // return 0
    fstream file;
    int a = 29, c;
    file.open("test.bin", ios::out | ios::in | ios::binary);
    file.write(reinterpret_cast<char*>(&a), sizeof(int));
    file.seekg(0, ios::beg);
    file.read(reinterpret_cast<char*>(&c), sizeof(int));
    cout<< c << endl;
    return 0;
    
}   