// create class
#include<iostream>
using namespace std;

class Car {
    public:
        int eng;
        int mileage;
        bool isPetrol;
        int seating;
        string color;
        string brand;

        void getdata() {
            cout << "Enter the horse power: ";
            cin >> eng;
            cout << "Enter the mileage: ";
            cin >> mileage;
            isPetrol = true;
            cout << "Enter the seating type: ";
            cin >> seating;
            cout << "Enter the color: ";
            cin >> color;
            cout << "Enter the brand name: ";
            cin >> brand;
            cout << endl;
        }
        void showdata(string location) {
            cout << "My car is a " << color << " " << brand << " " << "with a " << eng << "hp engine with a mileage of " << mileage << " and seating capacity of " << seating << " currently located at " <<location << "." << endl;
            cout << endl;
        }
        
};

int main() {
    Car car1;

    car1.getdata();
    car1.showdata("londan");

    Car car2;
    car2.getdata();
    car2.showdata("delhi");
    return 0;
}
