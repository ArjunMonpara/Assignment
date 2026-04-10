//Write a program of Addition, Subtraction, Division, Multiplication using constructor.

#include<iostream>
using namespace std;
class Calc{
    int a,b;

    public:
    Calc(int x, int y){
        a=x;
        b=y;
    }
    void display(){
        cout<<"Addition is: "<<a+b<<endl;
        cout<<"Subtraction is: "<<a-b<<endl;
        cout<<"Multiplication is: "<<a*b<<endl;
        if(b!=0){
            cout<<"Division is: "<<a/b<<endl;
        }
        else{
            cout<<"Cannot divide by zero!";
        }
    }
};
int main(){
    Calc c(349,76);
    c.display();
    return 0;
}