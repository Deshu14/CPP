#include<iostream>
using namespace std;
//func dec
void display(int m[5])
{
    //display array elements
    for(int i=0;i<=5;++i)
    {
        cout<<"student\t"<<i+1<<"\t"<<m[i]<<endl;
            }
}
int main()
{
    //dec & initialize array
    //pass array as arg
    int marks[5]={88,99,95,77,65};
    //call display func
    //pass array as arg
    display(marks); //func call
    return 0;
}