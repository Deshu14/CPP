#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    fstream st;
    st.open("C:/Users/Dell/Desktop/sample/pro.txt",ios::out); 
    if(!st)  //checking wheather file exits
    {
        cout<<"no such file";
    }
    else{
        char ch;
        while(!st.eof())
        {
            st>>ch;  //reading from file
            cout<<ch;  //message read from file
        }
        st.close();
    }
}