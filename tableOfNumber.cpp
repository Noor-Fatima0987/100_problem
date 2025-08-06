#include<iostream>

using namespace std;

int main()
{
    int number;
    cout<<"enter a number to print a multiplication table";
    cin>>number;

cout<<endl<<"Multiplication table upto 10 of your number is "<<endl;
    for(int i=1;i<=10;i++)
    {
        cout<<endl<<number<<" * "<<i<<" = "<<number*i;
    }

}