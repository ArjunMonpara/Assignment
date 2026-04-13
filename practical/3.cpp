#include <iostream>
using namespace std;
void swapNumbers(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x,y;
    cout<<"Enter first numbers: ";
    cin>>x;
    cout<<"Enter second number: ";
    cin>>y;
    cout<<"Before swapping:x = "<<x<< ",y = "<<y<<endl;
    swapNumbers(&x,&y);
    cout<<"After swapping:x = "<<x<< ", y= "<<y<<endl;
    return 0;
}