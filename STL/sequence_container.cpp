#include<iostream>
#include<list>
using namespace std;
int main()
{
    //dec vector of integers
    list<int> numbers;
    //add elements to vector
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    //access elements using indexing
    cout<<"elements of list";
    for(auto it=numbers.begin();it !=numbers.end();it++)
    {
        cout<<" "<<*it;
    }
}