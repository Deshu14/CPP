#include<iostream>
using namespace std;
class Student{
    public:
    double marks1,marks2;
};
//func that return obj of stu
Student createStudent()
{
    Student student;
    //ini member var of stu
    student.marks1=96.5;
    student.marks2=75.6;
    cout<<"marks 1="<<student.marks1<<endl;
    cout<<"marks 2="<<student.marks2<<endl;
    return student;
}
int main()
{
    Student student1;
    //call func
    student1=createStudent();
    return 0;
}