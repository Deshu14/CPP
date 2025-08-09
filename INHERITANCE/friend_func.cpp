#include<iostream>
using namespace std;
//base class
class Distance{
    private:
    int meter;
    //friend func
    friend int addfive(Distance);
    public:
    Distance():meter(0){}
};
//friend func definition
int addfive(Distance d)
{
    //accessing private members from friend func
    d.meter+=5;
    return d.meter;
}
int main()
{
    Distance D;
    cout<<"distance"<<addfive(D);
}