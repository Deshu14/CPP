#include<iostream>
using namespace std;
//base class
class base{
    public:
    int x;
    void getdata(){
        cout<<"enter x";
        cin>>x;
    }
};
class derive1:public base
{
    public:
    int y;
    void readdata(){
        cout<<"enter y";
        cin>>y;
    }
};
class derive2:public derive1
{
    private:
    int z;
    public:
    void display(){
        cout<<"enter z";
        cin>>z;
    }
    void product(){
        cout<<"product"<<x*y*z;
    }
};
int main()
{
    derive2 obj;
    obj.getdata();
    obj.readdata();
    obj.display();
    obj.product();
    return 0;
}