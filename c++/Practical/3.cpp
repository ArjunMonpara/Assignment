#include<iostream>
using namespace std;
inline int mul(int a,int b){
    return a*b;
}
inline int cube(int x){
    return x*x*x;
}
int main(){
    int a=4,b=9;
    cout<<"multiplication: "<<mul(a,b)<<endl;
    cout<<"cube is: "<<cube(a)<<endl;
    return 0;
}