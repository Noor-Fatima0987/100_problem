#include<iostream>

using namespace std;
int addDigit(int temp)
{
   
    int sum=0;
    while(temp)
    {
        sum=sum+temp%10;
        temp=temp/10;
    }

    return sum;

}
int main ()
{
     int number,final,orignal;
     cout<<"enter your number ";
     cin>>number;
     orignal=number;


     while(number>=10)
     {
        number=addDigit(number);

     }

     
     cout<<endl<<"sum of digits until a single digit is obtained is "<<number;

    return 0;

    }