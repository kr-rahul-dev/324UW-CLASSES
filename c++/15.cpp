#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int* ptr = arr; // Pointer to the first element

    cout << "Array elements using pointer increment:" << endl;
    for(int i = 0; i < 5; i++) {
        cout << *ptr << " "; // Print value pointed by ptr
        ptr++;               // Move pointer to next element
    }
    cout << endl;
    return 0;
}