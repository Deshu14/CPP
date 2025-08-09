#include<iostream>
using namespace std;
int main()
{
    int a=3;
    int *b;
    b=&a; //address of a
    cout<<b<<endl;
    cout<<"address of a is"<<&a<<endl;
    cout<<"address of b is"<<&b<<endl;
    cout<<"value of b is"<<*b<<endl;
    return 0;
}