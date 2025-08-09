#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    string str1;
    ifstream inp("hello.txt");
    //inp>>str1;
    //or
    getline(inp,str1);
    cout<<str1;
}