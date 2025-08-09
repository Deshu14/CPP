#include<iostream>
using namespace std;
class Employee
{
    private:
    int id;
    public:
    void setid()
    {
        cout<<"enter id";
        cin>>id;
    }
    void getid()
    {
        cout<<"id of employee is "<<id<<endl;
    }
};
int main()
{
    Employee emp[4];
    for(int i=0;i<4;i++)
    {
        emp[i].setid();
        emp[i].getid();
    }
    return 0;
}