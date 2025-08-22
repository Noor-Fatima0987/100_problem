#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"Enter the size of triangle";
    cin>>size;
    int n=size*2;
    cout<<"Triangle with star"<<endl;
     for(int i=0;i<n;i=i+2)
    {
        for(int j=1;j<=(n-i)/2;j++)
        {
            cout<<" ";
        }
        for(int k=0;k<i+1;k++)
        {
            cout<<"*";
        }
        cout<<endl;
    }

}