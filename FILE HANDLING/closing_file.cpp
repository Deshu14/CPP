#include<fstream>
#include<iostream>
using namespace std;
int main()
{
    fstream st;
    st.open("C:/Users/Dell/Desktop/sample/pro.txt",ios::out); 
    st.close();
    return 0;
}