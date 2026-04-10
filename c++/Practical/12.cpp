//swap number using templates
#include<iostream>
using namespace std;
template <class T>
void swapping(T &a, T &b){
    T c;
    c=a;
    a=b;
    b=c;
}
int main(){
    int d=5,e=10;
    cout<<"Befor swapping value is: "<<d<<" "<<e<<endl;
    swapping(d,e);
    cout<<"After swapping value is: "<<d<<" "<<e<<endl;
    return 0;
}