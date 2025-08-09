#include<iostream>
using namespace std;
class shop{
    int id,price;
    public:
    void setdata(int a,int b){
        id=a;
        price=b;
    }
    void getdata(){
        cout<<"id is"<<id<<endl;
        cout<<"price is"<<price<<endl;
    }
};
int main()
{
    int size=3;
    shop *item=new shop[size];
    shop *ptrtemp=item;
    int itemprice,itemid;
    for(int i=1;i<=size;i++)
    {
        cout<<"item no"<<i<<endl;
        cout<<"enter item id"<<i<<endl;
        cin>>itemid;
        cout<<"enter item price"<<i<<endl;
        cin>>itemprice;
        item->setdata(itemid,itemprice);
        item++;
    }
    for(int i=1;i<=size;i++)
    {
        cout<<"item no"<<i<<endl;
        ptrtemp->getdata();
        ptrtemp++;
    }
}