#include<iostream>
using namespace std;
class stu{
    int age;
    public:
    //ini age
    stu():age(12){}
    void getage(){
        cout<<"age is"<<age<<endl;
    }
};
int main()
{
    //dec obj dynamically
    stu* ptr=new stu();
    //call getage() func
    ptr->getage();
    delete ptr;
}