// #include <iostream>
// using namespace std;
// class animal{
//       public: virtual void sound(){cout << "animal is making sound" << endl;}
// };
// class dog: public animal{
//     public: void sound() override{cout<< "dog is barking" << endl;}
// };
// int main(){
//     dog d; d.sound();
//     animal *ptr = &d;
//     ptr-> sound();
//     return 0;
// }
#include <iostream>
using namespace std;
class animal{
      public: virtual void sound(){cout << "animal is making sound" << endl;}
};
class dog: public animal{
    public: void sound() override{cout<< "dog is barking" << endl;}
};
int main(){
    dog d; d.sound();
    animal *ptr = &d;
    ptr-> sound();
    return 0;
}