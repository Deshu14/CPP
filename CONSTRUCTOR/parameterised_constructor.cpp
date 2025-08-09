#include<iostream>
using namespace std;
class wall{
    private:
    double length;
    double height;
    public:
    wall(double len,double hgt)
    {
        //initialise pri variable
        length=len;
        height=hgt;
    }
    double calarea()
    {
        return length*height;
    }
};
int main()
{
    //create obj n initialise member
    wall dev(10.5,8.6);
    wall gen(8.5,6.3);
    cout<<"area of dev"<<dev.calarea()<<endl;
    cout<<"area of gen"<<gen.calarea()<<endl;
    return 0;
}