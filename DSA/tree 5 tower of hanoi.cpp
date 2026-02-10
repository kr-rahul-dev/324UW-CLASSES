#include <iostream>
using namespace std;
void TOH(int n, char source, char destination, char auxiliary){
    if(n==1){
        cout <<"move disk from " << source << "to" << destination << endl;
        return;
    }
    TOH(n - 1, source, auxiliary, destination);
    cout << "move disk from" << source << " to " << destination << endl;
    TOH(n - 1, auxiliary, destination, source);

}
int main(){
    // no of disks
    int n;
    cin >>n;
    // A - source, B-auxiliary, C-destination
    TOH(n, 'A', 'B', 'c');
    return 0;
}