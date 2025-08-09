#include<iostream>
using namespace std;
class Complex{
    private:
    float real;
    float imag;
    public:
    Complex():real(0),imag(0){}
    void input(){
        cout<<"enter real n imag part";
        cin>>real;
        cin>>imag;
    }
    //overload + operator
    Complex operator + (const Complex& obj){
    Complex temp;
    temp.real=real+obj.real;
    temp.imag=imag+obj.imag;
    return temp;
}
void output(){
    if(imag<0)
    cout<<"comp no"<<real<<imag<<"i";
    else
    cout<<"comp no"<<real<<"+"<<imag<<"i";
}
};
int main()
{
    Complex comp1,comp2,res;
    cout<<"enter 1 comp no\n";
    comp1.input();
    cout<<"enter 2 comp no\n";
    comp2.input();
//comp1 call opr func
//comp2 is pass as arg to func
    res=comp1+comp2;
    res.output();
    return 0;
}