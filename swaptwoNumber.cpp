#include<iostream>

using namespace std;

int main()
{
    int num1,num2;
    cout<<"enter your first number";
    cin>>num1;
    cout<<endl<<"enter your second number";
    cin>>num2;

    int a,b;
    a=num1;
    b=num2;

    a=a+b;
    b=a-b;
    a=a-b;

    cout<<endl<<"before number swap your  first number is "<<num1<<" and second number is "<<num2;
    cout<<endl<<"after swap the number ,First number is "<<a<<" and second number is "<<b;
    

}