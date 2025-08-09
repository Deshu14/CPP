#include<iostream>
using namespace std;
class demo{
    private:
    int a,b;
    public:
    demo()
    {
        a=0;
        b=0;
    }
    demo(int a1)
    {
        a=a1;
        b=8;
    }
    demo(int a1,int b1)
    {
        a=a1;
        b=b1;
    }
    void data()
    {
        cout<<"value of a is"<<a<<"value of b is"<<b<<endl;
    }
};
int main(){
    demo o1(8,16);
    o1.data();
    demo o2(4);
    o2.data();
    return 0;
}