#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    string str="devanshu";
    ofstream out("hello.txt");
    out<<str;
}