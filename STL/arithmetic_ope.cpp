#include<iostream>
using namespace std;
//template func
template<class T>
class calculator
{
    private:
    T n1,n2;
    public:
    calculator(T num1,T num2)
    {
        n1=num1;
        n2=num2;
    }
    void displayresult()
    {
        cout<<"no are"<<n1<<"and"<<n2<<endl;
        cout<<"add"<<add()<<endl;
        cout<<"sub"<<subtract()<<endl;
        cout<<"pro"<<multiply()<<endl;
        cout<<"div"<<divide()<<endl;
    }
    T add() {return n1+n2;}
    T subtract() {return n1-n2;}
    T multiply() {return n1*n2;}
    T divide() {return n1/n2;}
};
int main()
{
    calculator<int>intcal(2,1);
    calculator<float>floatcal(2.4,1.2);
    cout<<"int result"<<endl;
    intcal.displayresult();
    cout<<"float result"<<endl;
    floatcal.displayresult();
}