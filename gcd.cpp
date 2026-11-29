#include<iostream>
using namespace std;
int main()
{
    int a,b,r;
    cout<<"enter a two nos";
    cin>>a>>b;
    while(b>0)
    {
        r=a%b;
        a=b;
        b=r;
        return a;
    }
    cout<<a;
}