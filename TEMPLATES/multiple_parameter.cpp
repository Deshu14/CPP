#include<iostream>
using namespace std;
//syntax
template<class T1,class T2>
class myclass
{
    T1 first;
    T2 second;
    public:
    myclass(T1 n1,T2 n2):first(n1),second(n2){}
    T1 getfirst()
    {
        return first;
    }
     T2 getsecond()
    {
        return second;
    }
};
int  main()
{
    myclass<int,double>pairobj(12,4.5);
    cout<<"first value"<<pairobj.getfirst()<<endl;
    cout<<"second value"<<pairobj.getsecond()<<endl;
}