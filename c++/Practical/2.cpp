#include<iostream>
using namespace std;
class Calc{
    public:
    int a,b;
    void input(){
        cout<<"enter num1: ";
        cin>>a;
        cout<<"enter num2: ";
        cin>>b;
    }
    void add(){
        cout<<"Addition is: "<<a+b<<endl;;
    }
    void sub(){
        cout<<"Subtraction is: "<<a-b<<endl;
    }
    void mul(){
        cout<<"Multiplication is: "<<a*b<<endl;
    }
    void div(){
        if(b!=0){
            cout<<"Division is: "<<a/b<<endl;
        }
        else{
            cout<<"Cannot divide by zero!"<<endl;
        }
    }
};

int main(){
    Calc c;
    c.input();
    c.add();
    c.sub();
    c.mul();
    c.div();
    return 0;
}