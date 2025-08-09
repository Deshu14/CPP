#include<iostream>
using namespace std;
 void swap(int,int);
int main()
{
    int a,b;
    cout<<"enter "<<endl;
    cin>>a>>b;
    swap(a,b);
}
void swap(int a,int b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<a<<b<<endl;
}