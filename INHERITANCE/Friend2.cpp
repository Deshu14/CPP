#include<iostream>
using namespace std;
class classB;
class classA
{
    public:
    //cons to ini numA to 12
    classA():numA(12){}
    private:
    int numA;
    friend int add(classA,classB);
};
class classB
{
    public:
    classB():numB(1){}
    private:
    int numB;
    friend int add(classA,classB);
};
int add(classA objectA,classB objectB)
{
    return (objectA.numA+objectB.numB);
}
int main()
{
    classA objectA;
    classB objectB;
    cout<<"sum"<<add(objectA,objectB);
    return 0;
}