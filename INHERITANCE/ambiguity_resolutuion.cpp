#include<iostream>
using namespace std;
//base class
class base1{
    public:
    void great()
    {
        cout<<"morning"<<endl;
    }
};
class base2{
    public:
    void great()
    {
        cout<<"afternoon";
    }
};
class derive:public base1,public base2
{
    public:
    void great()
    {
    base1::great();
    }
};
int main()
{
    base1 obj1;
    base2 obj2;
    derive d;
    d.great();
    obj1.great();
    obj2.great();
    return 0;
}
