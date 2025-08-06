#include<iostream>

using namespace std;

int main()
{
    int srange,erange;
     cout<<"enter your starting range range ";
     cin>>srange;
     cout<<endl<<"enter your ending range ";
     cin>>erange;
     
    for(int i=srange;i<=erange;i++)
    {
        if(i*i<=erange)
        {
            cout<<i*i<<endl;
        }
    }
   
    return 0;
}