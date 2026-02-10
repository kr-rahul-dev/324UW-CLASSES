// vitual base class
#include <iostream>
using namespace std;
class X{public: void print(){
    cout <<"Hi!!" << endl;
}};
class A: virtual public x{};
class B: virtual public x{};
class C: public A, public B {

};
int main() {
    c obj; obj.print();
    //obj.A::print();
    //obj.B::print();
    return 0;
}