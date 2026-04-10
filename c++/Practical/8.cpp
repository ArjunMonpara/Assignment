//Write a program number using different parameters and Function Overloading
#include<iostream>
using namespace std;
class A{
    public:
    int calc(int a , int b){
        return a+b;
    }
    int calc(int a,int b,int x){
        return a-b;
    }
    int calc(int a,int b, int x,int y){
        return a*b;
    }
    float calc(float a , float b){
        return a/b;
    }
};
int main(){
    A a;
    cout<<"Addtion is: "<<a.calc(10,5)<<endl;
    cout<<"Subtraction is: "<<a.calc(10,5,1)<<endl;
    cout<<"Multiplicaction is: "<<a.calc(10,9,7,2)<<endl;
    cout<<"Division is: "<<a.calc(3,3)<<endl;
    return 0;
}