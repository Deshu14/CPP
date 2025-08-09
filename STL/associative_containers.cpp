#include<iostream>
#include<set>
using namespace std;
int main()
{
    set<int> numbers;
    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(30);
    cout<<"elements of set";
    for(auto it=numbers.begin();it !=numbers.end();it++)
    {
        cout<<" "<<*it;
    }
}