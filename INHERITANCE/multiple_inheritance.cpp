#include<iostream>
using namespace std;
//base class
class base1{
    protected:
    int base1int;
    public:
    void set1(int a)
    {
        base1int=a;
    }
};
class base2{
    protected:
    int base2int;
    public:
    void set2(int a)
    {
        base2int=a;
    }
};
class base3{
    protected:
    int base3int;
    public:
    void set3(int a)
    {
        base3int=a;
    }
};
class derived:public base1,public base2,public base3
{
    public:
    void show()
    {
        cout<<"base1"<<base1int<<endl;
        cout<<"base2"<<base2int<<endl;
        cout<<"base3"<<base3int<<endl;
        cout<<"sum"<<base1int+base2int+base3int<<endl;
    }
};
int main()
{
    derived obj;
    obj.set1(25);
    obj.set2(5);
    obj.set3(15);
    obj.show();
}
