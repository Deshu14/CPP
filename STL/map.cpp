#include<iostream>
#include<map>
using namespace std;
int main()
{
    map<string, int>ages;
    ages["devanshu"]=19;
    ages["harsh"]=21;
    ages["vipul"]=24;
    cout<<"key-value pairs in map";
    for(const auto &pair:ages)
    {
        cout<<pair.first<<":"<<pair.second<<"\n";
    }
}