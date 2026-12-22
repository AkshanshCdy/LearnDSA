#include<iostream>
using namespace std;
int main()
{
    int row, col;
    char name;
    for(row=1; row<=5; row=row+1)
    {
        // space print
        for(col=1; col<=5-row; col=col+1)
        {
            cout<<"  ";
        }
        // char print
        for(char name = 'A'; name<='A'+row-1; name=name+1)
        {
            cout<<name<<" ";
        }
        
        cout<<endl;
    }
};