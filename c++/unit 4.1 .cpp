#include<iostream>
using namespace std;

class person {
    public:
        string name;
        int age;
        person(string n, int a) : name(n), age(a) {
            cout << "Person Constructor " << endl;
        }
};

class student : public person { // single level inheritance
    public:
        string course;
        int roll;
        student(string n, int a) : person(n, a) {
            cout << "Enter course, roll no: " << endl;
            cin >> course >> roll;
            cout << "Student constructor called!!! \nStudent created: \n"
                 << name << " " << age << " " << course << " " << roll << endl;
        }
};

class intern : private student {    // multi level inheritance
    public:
        string uName;
        int uid;
        intern(string n, int a) : student(n, a) {
            cout << "uID for intern: ";
            cin >> uid;
            uName = name + to_string(uid);
            cout << "Intern Constructor \n Intern created: " << uName << " " << uid << endl;
        }
};
class research {
    protected:
        string working[10];
    public:
        string published[10];
};
class teacher : public person, public research { // multiple inheritance
    public:
        string domain;
        teacher(string n, int a) : person(n, a) {
            cout << "Domain: ";
            cin >> domain;
            cout << "Teacher constructor called \nTeacher created: " << name << age << domain << endl;
        }
        void setResearch(int n) {
            for (int i = 0; i < n; i++) {
                cin >> published[i];
            }
        }
        void getResearch(int n) {
            for (int i = 0; i < n; i++) {
                cout << published[i] << " ";
            }
        }
};

int main() {
    teacher t("Raj", 32);
    t.setResearch(2);
    t.getResearch(2);
}