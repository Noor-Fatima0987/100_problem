#include<iostream>

using namespace std;
int main ()
{
     int srange,erange,sum=0;
     cout<<"enter your starting range range ";
     cin>>srange;
     cout<<endl<<"enter your ending range ";
     cin>>erange;
     bool final=true;

     for(int i=srange;i<=erange;i++)
     {
        if(i%2==0)
        {
            sum=sum+i;
        }
     }
     cout<<endl<<"sum of even number between your range is "<<sum;

    return 0;

    }