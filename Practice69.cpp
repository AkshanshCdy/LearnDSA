#include<iostream>
using namespace std;
int main()
{
int n;
int col, row;
cout<<"Enter n: ";
cin>>n;
for(row=n; row>=1; row=row-1)
{
    for(col=1; col<=row; col=col+1)
    {
        cout<<"*"<<" ";
    }
    
    for(col=1; col<=n*2-2*row; col=col+1)
    {
        cout<<"  ";
   }
    for(col=1; col<=row; col=col+1)
    {
        cout<<"*"<<" ";
    }
    cout<<endl;
}
for(row=1; row<=n; row=row+1)
{
    for(col=1; col<=row; col=col+1){
        cout<<"*"<<" ";
    }
    for(col=1; col<=n*2-2*row; col=col+1){
        cout<<"  ";
    }
    for(col=1; col<=row; col=col+1){
        cout<<"*"<<" ";
    }
    cout<<endl;
}
};