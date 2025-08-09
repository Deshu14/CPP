#include<iostream>
using namespace std;
int main()
{
    int marks[4]={88,99,95,89};
    int*p=marks;
    cout<<"marks of marks[0] "<<*(p)<<endl;
    cout<<"marks of marks[1] "<<*(p+1)<<endl;
    cout<<"marks of marks[2] "<<*(p+2)<<endl;
    cout<<"marks of marks[3] "<<*(p+3)<<endl;
    //loop
    for(int i=0;i<4;i++)
    {
        cout<<"value of marks at "<<i<<"\t"<<*(p+i)<<endl;
        cout<<"value of marks at "<<i<<"\t"<<*(i+p)<<endl;
    }
    return 0;
}