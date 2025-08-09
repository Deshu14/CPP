#include<iostream>
using namespace std;
class wall{
    private:
    double length;
    public:
    //create constructor
    wall(){
        length=5.5;
        cout<<"create a wall"<<endl;
        cout<<"length="<<length<<endl;
    }
};
int main()
{
    //create obj;
    wall dev;
    return 0;
}