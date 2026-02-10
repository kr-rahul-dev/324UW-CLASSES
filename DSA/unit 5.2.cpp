#include<iostream>
using namespace std;

#define table_size 10

void insert(int hashtable[], int element) {
    int index = element % table_size;
    int startIndex = index;
    
    while (hashtable[index] != -1) {
        index = (index + 1) % table_size;
        if (index == startIndex) {
            return;
        }
    }
    hashtable[index] = element;
}

void display(int hashtable[]) {
    for (int i = 0; i < table_size; i++) {
        if (hashtable[i] == -1) {
            cout << i << " -> -1" << endl;
        } else {
            cout << i << " -> " << hashtable[i] << endl;
        }
    }
}
bool search(int hashtable[], int key){
    for(int i =0; i <table_size; i++){
        if(key == hashtable[i]){
            return true;
        }
    }
    return false;
}


int main() {
    int hashtable[table_size];
    for (int i = 0; i < table_size; i++) {
        hashtable[i] = -1;
    }

    insert(hashtable, 10);
    insert(hashtable, 35);
    insert(hashtable, 20);
    insert(hashtable, 70);
    insert(hashtable, 88);
    insert(hashtable, 99);
    insert(hashtable, 45);

    display(hashtable);

    int key;
    cin>> key;
    if(search(hashtable, key)){
        cout<< "element is present in the hashtable";

    } 
    else{
        cout<< "element is no present in the hashtable";
    }

    return 0;
}