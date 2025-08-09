#include<iostream>
using namespace std;
//base class
class b
{
    public:
    void say()
    {
        cout<<"b"<<endl;
    }
};
class d:public b{
    public:
    void say()
    {
        cout<<"d"<<endl;
    }
};
int main()
{
    b obj;
    obj.say();
    d ob;
    ob.say();
}