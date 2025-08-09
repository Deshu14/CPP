#include<iostream>
using namespace std;
class wall
{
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
    //copy instructor with wall n obj as parameter
    wall(wall&obj)
    {
        //ini pri var
        length=obj.length;
        height=obj.height;
    }
    double calarea()
    {
        return length*height;
    }
};
int main()
{
    wall dev(10.5,8.6);
    cout<<"area of dev"<<dev.calarea()<<endl;
    //cppy content of dev to other obj gen
    wall gen=dev;
    cout<<"area of gen"<<gen.calarea()<<endl;
    return 0;
}