// #include<iostream>
// #include<fstream>
// #include<string>
// using namespace std;
// struct Std{
//         char name[50];
//         int age;
// };
// int main() {
//     fstream file;
//     Std obj1 = {"Student1", 20}, obj2;
//     cout<< sizeof(Std) << endl;
//     file.open("test.bin", ios::out | ios::in | ios::binary);
//     file.write(reinterpret_cast<char*>(&obj1), sizeof(Std));
//     file.seekg(0, ios::beg);
//     file.read(reinterpret_cast<char*>(&obj2), sizeof(Std));
//     cout<< obj2.name << " " << obj2.age << endl;
//     return 0;
// }


// Constructor
#include<iostream>
using namespace std;

class Test{
    public:
        string name;
        int age;
        Test(){cout<<"Calling default constuctor" << endl;}
        Test(string name, int age = 19){
            this->name = name;
            this->age = age;
        }
};
int main() {
    Test t1("Student1", 20),t2("Raja");
    Test t3 = t1;
    cout<< t1.name << " " << t1.age << endl;
    cout<< t2.name << " " << t2.age << endl;
    cout<< t3.name << " " << t3.age << endl;
    return 0;
}