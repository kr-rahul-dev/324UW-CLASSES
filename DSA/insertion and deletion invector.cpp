#include<iostream>
using namespace std;
#include<vector>
void print(vector<int> v){
     for(int x:v){
        cout<<x<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v;
    //insert at last
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    print(v);
    //delete from last
    v.pop_back();
    print(v);
    //insert at start
    v.insert(v.begin(),5);
    print(v);
    //delete from start
    v.erase(v.begin());
    print(v);
    //insert at any position
    v.insert(v.begin()+1,15);
    print(v);
    //delete from any position
    v.erase(v.begin()+1);
    print(v);

    return 0;
}