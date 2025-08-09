#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    ofstream out("hello.txt");
    cout<<"enter topic";
    string topic;
    cin>>topic;
    out<<"topic of lec is" + topic;
    out.close();
    ifstream inp("hello.txt");
    string data;
    getline(inp,data);
    cout<<data;
    inp.close();
    return 0;
}