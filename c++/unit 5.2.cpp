// Create base classes Employee and Manager(both derived from Person). Then derive a final class GeneralManager from both Employee and Manager. 
// Tasks:
// Use virtual base class for Person to remove ambiguity.
// Demonstrate function overriding where all classes have display().

#include<iostream>
using namespace std;

class Person {
    public:
        virtual void display() {
            cout << "Person class Display" << endl;
        }
    };
    class Employee : public virtual Person{
        public:
        void display() override {
            cout << "Employee class display" << endl;
        }
    };
    class Manager : public virtual Person{
        public:
        void display() override {
            cout << "Manager class display" << endl;
        }
    };
    class GeneralManager : public Employee, public Manager {
        public:
            void display() override {
                cout << "General Manager class display" << endl;
            }
};

int main() {
    Person *ptr = new Employee;
    ptr->display();
    ptr = new Manager;
    ptr->display();
    ptr = new GeneralManager;
    ptr->display();
    return 0;
}