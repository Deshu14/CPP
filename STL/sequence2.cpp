#include<iostream>
#include<deque>
using namespace std;
int main()
{
    //dec vector of integers
    deque<string> names;
    //add elements to vector
    names.push_back("devanshu");
    names.push_back("harsh");
    names.push_front("vipul");
    //access elements using indexing
    cout<<"elements of deque";
    for(int i=0;i<names.size();i++)
    {
        cout<<" "<<names[i];
    }
}