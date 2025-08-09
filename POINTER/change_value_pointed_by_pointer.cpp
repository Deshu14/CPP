#include<iostream>
using namespace std;
int main(){
int a=3;
int* b;
//assign add of a to b
b=&a;
//change value at add b
*b=1;
cout<<a;
return 0;
}