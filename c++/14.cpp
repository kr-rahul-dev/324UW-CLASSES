// creating a new class

#include<iostream>
using namespace std;

class games{
    public:
    string name;
    int players;
    int size;
    string mode;
    int rating;
    void getdata(){
        cout<<"Enter the name of the game: ";
        cin>>name;
        cout<<"Enter the number of players: ";
        cin>>players;
        cout<<"Enter the size of the game (in MB): ";
        cin>>size;
        cout<<"Enter the mode of the game (singleplayer/multiplayer): ";
        cin>>mode;
        cout<<"Enter the rating of the game (out of 10): ";
        cin>>rating;
        cout<<endl;
    }
    void showdata(string platform){
        cout<<"The game "<<name<<" is a "<<mode<<" game with "<<players<<" players, size of "<<size<<" MB and rating of "<<rating<<"/10, available on "<<platform<<"."<<endl;
        cout<<endl;
    }
};
int main(){
    games game1;
    game1.getdata();
    game1.showdata("PC");

    games game2;
    game2.getdata();
    game2.showdata("Console");
    return 0;
}