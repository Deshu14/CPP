#include<iostream>
using namespace std;
//template func
template<class T>
T large(T n1,T n2)
{
    return(n1>n2)?n1:n2;
}
int main()
{
    int i1,i2;
    float f1,f2;
    char c1,c2;
    cout<<"enter 2 no";
    cin>>i1>>i2;
    cout<<large(i1,i2)<<"is large"<<endl;
    cout<<"enter 2 floating no";
    cin>>f1>>f2;
    cout<<large(f1,f2)<<"is large"<<endl;
    cout<<"enter 2 char";
    cin>>c1>>c2;
    cout<<large(c1,c2)<<"is large"<<endl;
}