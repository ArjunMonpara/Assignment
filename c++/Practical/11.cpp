//WAP to find the maximum between two number using friend function
#include<iostream>
using namespace std;
class Abc{
    public:
    int a,b;
    void input(){
        cout<<"Enter value a:";
        cin>>a;
        cout<<"enter value b: ";
        cin>>b;
    }
    friend void B(Abc c);
};
    void B(Abc c){
        if(c.a>c.b){
            cout<<"a is max: "<<c.a;
        }
        else{
            cout<<"b is max: "<<c.b;
        }
    }
int main(){
    Abc d;
    d.input();
    B(d);
    return 0;
}