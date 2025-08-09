#include<iostream>
using namespace std;
int main()
{
    int a,*p,**p1;
    a=125;
    p=&a;
    p1=&p;
    cout<<a<<endl;
    cout<<p<<endl;
    cout<<p1<<endl;
    cout<<*p<<endl;
    cout<<*p1<<endl;
    cout<<**p1<<endl;
}