#include<iostream>
using namespace std;
int main()
{
int* pointvar;
//dtnamically allocate memory using new keyword
pointvar=new int;
//assign value to allocated memory
*pointvar=45;
cout<<*pointvar;  //removing * will print add
delete pointvar;
}