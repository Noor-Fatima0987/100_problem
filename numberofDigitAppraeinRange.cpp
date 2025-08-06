#include<iostream>

using namespace std;
int main ()
{
     int srange,erange,count=0;
     cout<<"enter your starting range range ";
     cin>>srange;
     cout<<endl<<"enter your ending range ";
     cin>>erange;
     int digit;
     cout<<endl<<"enter digit to find total number of digit in your arrange ";
     cin>>digit;

     for(int i=srange;i<=erange;i++)
     {
        int temp=i;
        while(temp)
        {
            if(temp%10==digit)
            {
                count++;
            }
            temp=temp/10;
        }
     }
     cout<<endl<<count<<" times a digit "<<digit<<" appears in your range.";


    return 0;

    }