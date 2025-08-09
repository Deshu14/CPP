#include<iostream>
using namespace std;
//base class
class test
{
    int a,b;
    public:
    test(int a1,int b1):a(a1),b(b1)
    {
        cout<<"a"<<a<<endl;
        cout<<"b"<<b<<endl;
    }
};
int main()
{
    test t(5,6);
}