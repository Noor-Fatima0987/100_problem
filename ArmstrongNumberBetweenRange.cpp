#include<iostream>

using namespace std;
int main ()
{
     int srange,erange,sum=0,digit,final=0;
     cout<<"enter your starting range range ";
     cin>>srange;
     cout<<endl<<"enter your ending range ";
     cin>>erange;
     int temp,a;
     double b;

     cout<<endl<<"Armstrong number between your range is ";
     for(int i=srange;i<=erange;i++)
     {
        digit=0;
        sum=0;
        temp=i;
        while(temp)
        {
          digit++;
          temp=temp/10;
        }
        temp=i;
        while(temp)
        {
          a=temp%10;
          b=pow(a,digit);
          sum=sum+b;
          temp=temp/10;
        }
        if(sum==i)
        {
            cout<<endl<<i;
            final++;
        }
       
    }
    if(final==0)
    {
        cout<<" not find ";
    }

    return 0;

    }