// 1 question
int findMin(int a, int b, int c){
    a = a > b ? b : a;
    return a > c ? c : a;
    
}
double findMin(double a, double b, double c){
    a = min(a, b);
    return min(a, c);
}
// 3 question
#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int n; cin >> n;
    int *arr = new int[n];
    for(int i =0; i<n; i++){
        cin>arr[i];
    }
    double total = 0;
    for(int i = 0; i < n; i++){
        total += arr[i];
    }
    cout << fixed << setprecision(2);
    cout << "Total: " << total << endl;
    if(n >= 3){
    double disc = 0.1 * total;
    cout << "Discount: " << disc << endl;
    cout << "Final: " << total - disc;
} else  {
    cout << "No discount";
    return 0;
}
}

// static 4
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int n; cin>>n;
    int *arr = new int[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    double total = 0;
    int passed  = 0;
    for(int i = 0; i < n; i++){
        total += arr[i];
        if(arr[i] >= 40){
            passed++;
        }
    }
    cout << fixed<< setprecision(2);
    cout << "Average: " << total/n << endl;
    cout << "Passed: " << passed;
    delete[] arr;
    return 0;
}
// static 5
#include <iostream>
using namespace std;
class Student{
    public:
       int marks;
       Student *frnd;
    Student(){
        cin >> marks;
        frnd = nullptr;
    }   
    void createFrnd(){
        frnd = new Student;
        int diff = marks - frnd->marks;
        cout << "Difference: " << (diff < 0 ? -diff : diff) << endl;
        if(diff < 0){
            cout << "Student 2 higher";
        } else if(diff > 0){
            cout << "Student 1 higher";
        } else {
            cout << "Both are equal";
        }
    }
};
int main() {
    Student std;
    bool hasFrnd;
    cin >> hasFrnd;
    if(hasFrnd){
        std.createFrnd();
    } else {
        cout << "No friend"
    }
    return 0;
}
// 6 question
class Library{
    public:
    virtual int getFine(int d) = 0;

};
class Book: public Library{
    public:
    int getFine(int d) override{
        if(d > 5){
            return (d - 5) * 2; 
        }
        return 0;
    }
};
class Magazine: public Library{
    public:
    int getFine(int d) override{
        if(d > 2){
            return d - 2; 
        }
        return 0;
    }
};
// static 7
class Vehicle{
    public:
    virtual int getPremium(int age) = 0;
};
class Car: public Vehicle{
    public:
    int getPremium(int age) override{
        if(age > 3){
            return (age - 3) * 100 + 1000; 
        }
        return 1000;
    }
};
class Bike: public Vehicle{
    public:
    int getPremium(int age) override{
        if(age > 3){
            return (age - 3) * 50 + 500; 
        }
        return 500;
    }
};
