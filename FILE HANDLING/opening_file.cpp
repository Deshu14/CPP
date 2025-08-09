#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    fstream st;  //creating obj of fstream class
    st.open("C:/Users/Dell/Desktop/sample/pro.txt",ios::out);   //creating new file
    if(!st)  //checking wheather file exits
    {
        cout<<"failed";
    }
    else{
        cout<<"success";
        st<<"hello";
        st.close();  //closing file
    }
    return 0;
}