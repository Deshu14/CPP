#include<iostream>
using namespace std;
class room{
    private:
    double length;
    double breath;
    double height;
    public :
    void getdata(double len,double brth,double hgt)
    {
        length=len;
        breath=brth;
        height=hgt;
    }
    double calarea()
    {
        return length*breath;
    }
    double calvolume()
    {
        return length*breath*height;
    }
};
int main(){
    //create obj of class Room
    room room1;
    //pass value of private var as arg
    room1.getdata(42.5,30.8,19.2);
    cout<<"area of room="<<room1.calarea()<<endl;
    cout<<"vol of room="<<room1.calvolume()<<endl;
}