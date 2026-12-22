#include<iostream>
 using namespace std; 
 int main()
{
    int number;
    
    cout<<"Enter your first Number: ";
    cin>>number;

    if(number%2==0)
    {
        cout<<"even";
    } else 
    {
        cout<<"odd";
    }
}