#include<iostream>
using namespace std;
int main(){
    int n,total=0,avg;
    for(int i=1;i<=7;i++){
        cout<<"enter the screen time for a day: "<<i<<endl;
        cin>>n;
        total+=n;
    }
    avg=total/7;
    cout<<"total screen time is : "<<total<<endl;
    cout<<"average screen time is: "<<avg<<endl;
    if(total>=5){
        cout<<"alert very high screen time!!!";
    }
    if(total>19 && total<=24){
        cout<<"this was not possible at all";
    }
    return 0;
}