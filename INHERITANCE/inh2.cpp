#include<iostream>
using namespace std;
//base class
class person{
    int id;
    char name[50];
    public:
    void set()
    {
        cout<<"enter id"<<endl;
        cin>>id;
        cout<<"enter name"<<endl;
        cin>>name;
    }
    void display()
{
    cout<<"id "<<id<<"\nname"<<name<<endl;
}
};
class stu:public person{
    char course[50];
    int fee;
    public:
    void setdata(){
        cout<<"enter course name";
        cin>>course;
        cout<<"enter fee";
        cin>>fee;
    }
    void displaydata()
    {
        cout<<"course "<<course<<"\nfee"<<fee<<endl;
    }
};
int main()
{
    stu s;
    s.setdata();
    s.set();
    s.displaydata();
    s.display();
    return 0;
}