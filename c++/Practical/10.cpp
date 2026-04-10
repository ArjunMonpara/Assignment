//area of triangle, circle,rectangle
#include<iostream>
using namespace std;
class Area{
    public:
    int cal(int l , int b){
        return l*b;
    }
    float cal(float l,float b){
        return 0.5*l*b;
    }
    float cal(float r){
        return 3.14*r*r;
    }
};
int main(){
    Area a;
    cout<<"Area of Rectangle: "<<a.cal(21,54)<<endl;
    cout<<"Araa of Triangle: "<<a.cal(4.8f,3.4f)<<endl;
    cout<<"Ara of Circle: "<<a.cal(5.7f)<<endl;
    return 0;
}