#include<iostream>
using namespace std;
//base class
class animal{
    public:
    void eat()
    {
        cout<<"i can eat"<<endl;
    }
    void sleep()
    {
        cout<<"i can wake"<<endl;
    }
};
//derived class
class dog : public animal {
    public:
    void bark()
    {
        cout<<"i can bark"<<endl;
    }
};
int main()
{
    //create obj of dog class
    dog dg1;
    //call member of base class
    dg1.eat();
    dg1.sleep();
    //call member of derived class
    dg1.bark();
    return 0;
}