#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter study hours: ";
    cin>>n;
    if(n==0){
        cout<<"you have to studied something you promise yourself";
    }
    else if(n>=0 && n<=3){
        cout<<"yeh!! you can do it!";
    }
    else if(n>=3 && n<=6){
        cout<<"you were on right track keep it up";
    }
    else{
        cout<<"you are doing great productive day!!";
    }
    return 0;
}