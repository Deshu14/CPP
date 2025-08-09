#include<iostream>
using namespace std;
int main()
{
    int a,*a1;
    int b,*b1;
    a1=&a;
    b1=&b;
    cout<<a1<<endl<<b1<<endl;
    a1++;
    b1++;
    cout<<a1<<endl<<b1;
    
}