#include<iostream>
using namespace std;
class A{
    int a;
    public:
    //A &setdata(int a)
    void setdata(int a){
        //this pointer points to obj which calls member func
        this->a=a;
        //return *this;2
    }
    void getdata()
    {
        cout<<"value of a is"<<a<<endl;
    }
};
int main()
{
    A b;
    b.setdata(4);//.getdata();2
    b.getdata();
}