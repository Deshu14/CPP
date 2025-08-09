#include<iostream>
using namespace std;
struct student
{
    int rollno;
    char name[50];
    int fees;
}s;
int main()
{
    cout<<"name "<<endl;
    gets(s.name);
    cout<<"rollno"<<endl;
    cin>>s.rollno;
    cout<<"fees"<<endl;
    cin>>s.fees;
   cout<<"student details"<<endl;
   cout<<"name\t"<<s.name<<endl<<"rollno\t"<<s.rollno<<endl<<"fees\t"<<s.fees
<<endl;   

}
