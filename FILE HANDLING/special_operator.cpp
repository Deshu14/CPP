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
        cout<<"success"<<endl;
        st<<"hello";
        //checking file pointer position
        cout<<"position is"<<st.tellp()<<endl;
        st.seekp(-1,ios::cur);    //go 1 position back from current position
        cout<<"new position is"<<st.tellp()<<endl;
        st.close();  //closing file
    }
     st.open("C:/Users/Dell/Desktop/sample/pro.txt",ios::out);
    if(!st)
    {
    cout<<"no such file";
    }
    else{
        char ch;
        st.seekg(5,ios::beg);
        cout<<" position is"<<st.tellg()<<endl;
        st.seekp(1,ios::beg);
        cout<<" position is"<<st.tellg()<<endl;
        st.close();
    }
    return 0;
}
