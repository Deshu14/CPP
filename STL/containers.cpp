#include<iostream>
#include<vector>
using namespace std;
int main()
{
    //dec vector of integers
    vector<int> numbers;
    //add elements to vector
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    //access elements using indexing
    cout<<"elements of vector";
    for(int i=0;i<numbers.size();i++)
    {
        cout<<" "<<numbers[i];
    }
}