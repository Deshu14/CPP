#include<iostream>
using namespace std;
class Sample{
    private:
    int age;
    public:
    void displayAge(int a)
    {
        age=a;
        cout<<"age"<<age<<endl;
    }
};
int main()
{
    int ageinput;
    //dec class obj
    Sample obj1;
    cout<<"enter age";
    cin>>ageinput;
    //call func n pass ageinput as arg
    obj1.displayAge(ageinput);
    return 0;
}