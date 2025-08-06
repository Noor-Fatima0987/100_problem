#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"Enter your size for number pyramid pattern ";
    cin>>size;
    int n=size;
    for(int i=1;i<=n;i++)
    { 
       for(int j=1;j<=n-i;j++)
       {
          cout<<" ";
       }
       for(int k=1;k<i+1;k++)
       {
          cout<<k;
       }
       cout<<endl;
    }

}