#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"Enter your diamond shap size";
    cin>>size;
    int n=size;
    for(int i=1;i<=n;i=i+2)
    {
        for(int j=1;j<=(n-i)/2;j++)
        {
            cout<<" ";
        }
        for(int k=1;k<i+1;k++)
        {
            cout<<"d";
        }
        cout<<endl;
    }
    for(int i=n;i>=1;i=i-2)
    {
        for(int j=(n-i)/2;j>=1;j--)
        {
            cout<<" ";
        }
        for(int k=i;k>=1;k--)
        {
            cout<<"d";
        }
        cout<<endl;
    }
}