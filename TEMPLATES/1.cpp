#include<iostream>
using namespace std;
//syntax
template<typename T>
T add(T a,T b)
{
    return a+b;
}
int main()
{
    cout<<"float type"<<add<float>(5.60,12.7)<<endl;
    cout<<"int type"<<add<int>(5,12);
}