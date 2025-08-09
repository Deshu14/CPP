#include<iostream>
using namespace std;
class Count{
    private:
    int value;
    public:
    //cons to ini count to 5
    Count():value(5){}
    //overload ++ when used as prefix
    void operator++(){
        ++value;
    }
    void display(){
        cout<<"count"<<value<<endl;
        }
};
int main(){
    Count count1;
    //call "void operator++()"func
    ++count1;
    count1.display();
    return 0;
}