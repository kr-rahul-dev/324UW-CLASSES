//dynamic memory allocation using new and delete operator
//virtual destructor
//early binding and late binding
//compile and run time polymorphism
// #include <iostream>
// using namespace std;
// int main(){
    
//     int *ptr = new int(23);
//     *ptr = 34;
//     delete ptr;
//     ptr = nullptr;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// class Test{

// };
// int main(){
//     Test *ptr = new Test[3];
//     delete [] ptr;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// class A{
//     public:
//     A(){
//         cout << "Constructor A called" << endl;
//     }
//     virtual ~A(){
//         cout << "Destructor A called" << endl;
//     }

// };
// class B: public A{
//     public:
//     B(){
//         cout << "Constructor B called" << endl;
//     }
//     ~B(){
//         cout << "Destructor B called" << endl;
//     }
// };
            
// int main(){
//     A *ptr = new B;
//     delete ptr;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// class Base{
//     virtual void print(){
//         cout << "print A" << endl;
//     }
// };
// class Derived: public Base{
//     public:
//     void print() override{
//         cout << "Print B" << endl;
//     }
// };
// class Derived2: public Base{
//     public:
//     void print() override{
//         cout << "Print C" << endl;
//     }        
// };
// int main(){
//     Base *ptr = new Derived();
//     ptr->print();
    
//     return 0;
// }
#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int x){
        data = x;
        next = nullptr;
        tail = nullptr;
    }
};
class List{
    public:
    Node *head;
    List(){
        head = nullptr;
    }
    list(int *ptr, int len){
        head = new Node(ptr[0]);
        Node *q = head;
        for(int i=1; i<len; i++){
            Node *temp = new Node(ptr[i]);
            q->next = temp;
            q = temp;
    }
}
    void print(){
        if(head == nullptr)
        {
            cout << "List is empty" << endl;
            return;
        }

        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
       cout << endl;
    }
};
int main(){
    int arr[] = {10, 20, 30, 40, 50};
    List l1(arr, sizeof(arr)/sizeof(int)), l2;
    l1.print();
    l2.print();
    return 0;
}