#include<iostream>
using namespace std;
//global variable
int num;
//func dec
int& test();
int main()
{
    test()=5;  //func call
    cout<<num;
    return 0;
}
int& test()
{
    return num;
}