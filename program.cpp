 #include<iostream>
 using namespace std;

class complex{
    int x,y;
    public:
    void read(){
        cout<<"enter";
        cin>>x>>y;
    }
    void operator +(complex c1){
        complex c;
        c.x=x+c1.x;
        c.y=y+c1.y;
    }
    void dis(){
        if(y<0){
            cout<<x<<y<<"i";
        }else{
            cout<<x<<"+i"<<y;
        }
    }
};
int main(){
    complex d;
    complex c;
    complex s;
    d.read();
    c.read();
    s=d+c;
    s.dis();
}