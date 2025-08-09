#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    ofstream out;
    out.open("hello.txt");
    out<<"line 1";
    out<<"line 2";
    out.close();
    ifstream in;
    string data;
    in.open("hello.txt");
    cout<<"content of file is"<<endl;
    while(in.eof()==0)
    {
        getline(in,data);
        cout<<data<<endl;
    }
}