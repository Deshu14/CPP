#include<iostream>
using namespace std;
int main()
{
    int a=3;
    int *b;
    b=&a;
    //pointer to pointer
    int **c=&b;
    cout<<"value of a is"<<a<<endl;
    cout<<"address of b is"<<&b<<endl;
    cout<<"address of c is"<<c<<endl;
    cout<<"value at address b is"<<*b<<endl;
    cout<<"value at address c is"<<**c<<endl;
    return 0;
}