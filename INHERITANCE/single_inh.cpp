#include<iostream>
using namespace std;
//base class
class a{
    int x;
    public:
    void seta(){
        cout<<"enter x";
        cin>>x;
    }
    void geta()
    {
        cout<<"x is"<<x<<endl;
    }
};
class b:public a{
    int y;
    public:
    void setdata(){
        seta();
        cout<<"enter y";
        cin>>y;
    }
    void getdata()
    {
        geta();
        cout<<"y is"<<y<<endl;
    }
};
int main()
{
    b obj;
    obj.setdata();
    obj.getdata();
}