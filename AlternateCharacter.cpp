#include<iostream>

using namespace std;

int main()
{
    string name;
    cout<<"enter your string";
    cin>>name;

    int size=name.size();
    //cout<<name<<endl<<size;
    for(int i=0;i<size;i=i+2)
    {
        cout<<name[i];

    }

}