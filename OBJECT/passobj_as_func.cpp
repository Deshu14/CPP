#include<iostream>
using namespace std;
class complex
{
    private:
    int a,b;
    public:
    void data(int a1,int b1)
    {
        a=a1;
        b=b1;
    }
    void sum(complex a2,complex b2)
    {
        a=a2.a+b2.a;
        b=a2.b+b2.b;
    }
    void print()
    {
        cout<<"comp no"<<a<<"+"<<b<<"i"<<endl;
    }
};
int main()
{
    complex c1,c2;
    c1.data(3,5);
    c1.print();
    c2.data(5,3);
    c2.print();
    return 0;
}