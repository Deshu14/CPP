#include<iostream>
using namespace std;
//base class
class base{
    private:
    int x;
    protected:
    int y;
    public:
    int z;
    //constructor
    base(){
        x=1;
        y=2;
        z=3;
    }
};
class derive:protected base{
    //y n z become protected member of class derive
    public:
    void data(){
        cout<<"y is"<<y<<endl;
        cout<<"z is"<<z<<endl;
    }
};
int main(){
    derive a;
    a.data();
}