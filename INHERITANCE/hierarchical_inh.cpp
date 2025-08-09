#include<iostream>
using namespace std;
//base class
class animal{
    public:
    void info() {
        cout<<"dog"<<endl;
    }
};
//derived class 1
class dog:public animal{
    public:
    void bark() {
        cout<<"dog"<<endl;
    }
};
//derived 2
class cat:public animal{
    public:
    void meow() {
        cout<<"cat"<<endl;
    }
};
int main()
{
    dog dog1;
    cout<<"dog class"<<endl;
    dog1.info(); //parent class func
    dog1.bark();
    cat cat1;
    cout<<"cat class"<<endl;
    cat1.info(); //parent class func
    cat1.meow();
    return 0;
}
