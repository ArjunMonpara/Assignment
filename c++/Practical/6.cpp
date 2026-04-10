#include<iostream>
using namespace std;
class Person{
    public:
    string name;
    int age;
    void inputPerson(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
    void displayPerson(){
        cout<<"Name is: "<<name<<endl;
        cout<<"Age is: "<<age<<endl;
    }
};
class Student: public Person{
    public:
    float pr;
    void inputStudent(){
        inputPerson();
        cout<<"Enter percentage of Student: ";
        cin>>pr;
    }
    void displayStudent(){
        displayPerson();
        cout<<"Percentage is: "<<pr<<endl;
    }
}; 
class Teacher: public Person{
    public:
    float salary;
    void inputTeacher(){
        inputPerson();
        cout<<"Salary of Teacher is: ";
        cin>>salary;
    }
    void displayTeacher(){
        displayPerson();
        cout<<"Salary is: "<<salary<<endl;
    }
};
int main(){
    Student s;
    Teacher t;
    cout<<"Data for student"<<endl;
    s.inputStudent();
    s.displayStudent();
    cout<<"Data for Teacher"<<endl;
    t.inputTeacher();
    t.displayTeacher();
    return 0 ;
}