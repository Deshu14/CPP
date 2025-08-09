#include<iostream>
using namespace std;
//define class
class Sample{
    public:
    int age;
    void displayAge()
    {
        cout<<"age"<<age<<endl;
    }
};
int main()
{
    //dec class obj
    Sample obj1;
    cout<<"enter age";
    cin>>obj1.age;
    //call class func
    obj1.displayAge();
    return 0;
}