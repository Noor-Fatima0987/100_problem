#include<iostream>

using namespace std;
int main ()
{
     int srange,erange;
     cout<<"enter your starting range range ";
     cin>>srange;
     cout<<endl<<"enter your ending range ";
     cin>>erange;
     bool final=true;

     for(int i=srange;i<=erange;i++)
     {
        for(int j=2;j<i;j++)
        {
            if(i%j==0)
            {
                final=false;
            }
        }
        if(final)
        {
            cout<<i<<"     ";
        }
        else
        {
            final=true;
        }
     }

}