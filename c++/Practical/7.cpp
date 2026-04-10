//Multilevel Inheritance
#include<iostream>
using namespace std;
class Student{
    public:
    int roll;
    void inputRoll(){
        cout<<"Enter Roll Number: ";
        cin>>roll;
    }
};
class Test: public Student{
    public:
    int m1,m2;
    void inputMarks(){
        cout<<"Enter marks for both the subject: ";
        cin>>m1>>m2;
    }
};
class result:public Test{
    public:
    int total;
    void inputTotal(){
        total=m1+m2;
    }
    void display(){
        cout<<"Roll Number:"<<roll<<endl;
        cout<<"Marks:"<<m1<<","<<m2<<endl;
        cout<<"Total: "<<total<<endl;
    }
};
int main(){
    result r;
    r.inputRoll();
    r.inputMarks();
    r.inputTotal();
    r.display();
    return 0;
}