#include<iostream>
using namespace std;
//base class
class base1{
    int a;
    public:
    base1(int a1)
    {
        a=a1;
    }
    void prta1()
    {
        cout<<"a is"<<a<<endl;
    }
};
class base2{
    int b;
    public:
    base2(int b1)
    {
        b=b1;
    }
    void prtb2()
    {
        cout<<"b is"<<b<<endl;
    }
};
class derive:public base2,public base1{
    int c,d;
    public:
    derive(int a1,int b1,int c1,int d1):base1(a1),base2(b1)
    {
        c=c1;
        d=d1;
    }
    void prtderive()
    {
        cout<<"c is"<<c<<endl;
        cout<<"d is"<<d<<endl;
    }
};
int main()
{
    derive obj(2,5,8,9);
    obj.prta1();
    obj.prtb2();
    obj.prtderive();
}