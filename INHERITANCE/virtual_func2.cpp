#include<iostream>
using namespace std;
class base{
    protected:
    string title;
    float rating;
    public:
    base(string t,float r)
    {
        title=t;
        rating=r;
    }
    virtual void display()=0;        //pure virtual func
};
class basevideo:public base{
    protected:
    float videolength;
    public:
    basevideo(string t,float r,float vl):base(t,r)
    {
        videolength=vl;
    }
    void display(){
        cout<<"title"<<title<<endl;
        cout<<"rating"<<rating<<endl;
        cout<<"videolength"<<videolength<<endl;
    }
};
class basetext:public base{
    protected:
    int words;
    public:
    basetext(string t,float r,int w):base(t,r)
    {
       words=w;
    }
    void display(){
        cout<<"title"<<title<<endl;
        cout<<"rating"<<rating<<endl;
        cout<<"word count"<<words<<endl;
    }
};
int main()
{
    string title;
    float rating,videolength;
    int words;
    title="c++";
    rating=4.1;
    videolength=3.54;
    basevideo glvideo(title,rating,videolength);
    title+"c++";
    rating=4.1;
    videolength=455;
    basevideo gltext(title,rating,words);
    base *dev[2];
    dev[0]=&glvideo;
    dev[1]=&gltext;
    dev[0]->display();
    dev[0]->display();
}