#include <iostream>
using namespace std;
class Tops{
    public:
    void add(int a,int b){
        cout<<"Integer Sum: "<<a+b<<endl;
    }
    void add(double a,double b){
        cout<<"Float Sum: "<<a+b<<endl;
    }
};
int main(){
    Tops obj;
    obj.add(10,2);
    obj.add(5.3,6.2);
    return 0;
}