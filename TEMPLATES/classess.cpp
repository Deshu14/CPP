#include<iostream>
using namespace std;
//syntax
template<class T>
class Pair
{
    private:
    T first;
    T second;
    public:
    Pair(T a,T b):first(a),second(b){}
    T getfirst() const{ return first; }
    T getsecond() const{ return second; }
};
int main()
{
    Pair<int> intPair(10,20);
    Pair<double> doublePair(10.1,20.2);
    cout<<"first value"<<intPair.getfirst()<<endl;
    cout<<"second value"<<doublePair.getsecond()<<endl;

}