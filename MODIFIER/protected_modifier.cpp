#include<iostream>
using namespace std;
class Sample{
    protected:
    int age;
};
class Samplechild:public Sample{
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
    //dec obj of class
    Samplechild dev;
    cout<<"enter age";
    cin>>ageinput;
    dev.displayAge(ageinput);
    return 0;
}