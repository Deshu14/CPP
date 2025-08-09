#include<iostream>
using namespace std;
class base{
    public:
    virtual void show()=0;        //pure virtual func
};
class derived:public base{
    public:
    void show(){
        cout<<"implememtation of virtual func in derived class"<<endl;
    }
};
int main()
{
    base obj;      //error bez base class has become abstract class
    base *b;
    derived d;
    b=&d;
    b->show();
}