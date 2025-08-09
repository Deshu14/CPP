#include<iostream>
#include<unordered_set>
using namespace std;
int main()
{
    unordered_set<int> numbers;
    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(30);
    cout<<"elements of set";
    for(auto it=numbers.begin();it !=numbers.end();it++)
    {
        cout<<" "<<*it;
    }
}