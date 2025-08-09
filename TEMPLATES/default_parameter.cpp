#include<iostream>
using namespace std;
//syntax
template<class T1=int>
class myclass
{
    T1 first,second;
    public:
    myclass(T1 a,T1 b)
    {
        first=a;
        second=b;
    }
    void display()
    {
        cout<<"first is"<<first<<endl;
        cout<<"second is"<<second<<endl;
    }
};
int main()
{
    myclass<> obj1(8,16);
    obj1.display();
    myclass<double> obj2(8.8,16.16);
     obj2.display();
}