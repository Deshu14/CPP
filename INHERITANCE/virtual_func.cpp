#include<iostream>
using namespace std;
class base{
    public:
    virtual void print()
    {
        cout<<"base func"<<endl;
    }
};
class derived:public base{
    public:
    void print(){
        cout<<"derived"<<endl;
    }
};
int main()
{
    derived d1;
    //pointer of base type that point d1
    base* base1=&d1;
    //calls member func of derived class
    base1->print();
}