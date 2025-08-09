#include<iostream>
using namespace std;
class numbers{
    int a,b,pro;
    public:
    void read()
    {
        cout<<"enter a n b"<<endl;
        cin>>a>>b;
    }
    friend numbers pro(numbers n);
    void display(numbers n)
    {
       cout<<"a is"<<a<<endl;
       cout<<"b is"<<b<<endl;
       cout<<"product is"<<n.pro<<endl;
    }
};
 numbers pro(numbers n)
{
    n.pro=n.a*n.b;
    return n;
}
int main()
{
    numbers n1;
    n1.read();
    n1=pro(n1);
    n1.display(n1);
}