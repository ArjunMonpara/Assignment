#include<iostream>
using namespace std;
class Cricketer{
    public:
    string name;
    void inputName(){
        cout<<"Enter a name: ";
        cin>>name;
    }
};
class Batsman:public Cricketer{
    int truns,innings,best;
    float average;
    public:
    void inputData(){
        inputName();
        cout<<"Total Runs: ";
        cin>>truns;
        cout<<"Number of Innings played: ";
        cin>>innings;
        cout<<"Best Score: ";
        cin>>best;
    }
    void averageScore(){
        average=(float)truns/innings;
    }
    void display(){
        cout<<"Name is: "<<name<<endl;
        cout<<"Total runs is: "<<truns<<endl;
        cout<<"Best score is: "<<best<<endl;
        cout<<"Average is: "<<average<<endl;
    }
};
int main(){
    Batsman b;
    b.inputData();
    b.averageScore();
    b.display();
    return 0;
}