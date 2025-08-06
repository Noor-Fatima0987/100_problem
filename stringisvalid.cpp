#include<iostream>

using namespace std;

int main()
{
    string name;
    cout<<"enter your string";
    cin>>name;
    bool dot=false;
    bool digit=false;
    

    int size=name.size();
    //cout<<name<<endl<<size;

    int i=0;
    if(name[i]=='+'||name[i]=='-')
    {
        i++;
    }

    for(;i<size;i++)
    {
        char c=name[i];
        if(name[i]=='.')
        {
            if(dot)
            {
                cout<<endl<<"Your string is not valid number. ";
                return 0;
            }
            dot=true;
        }
        else if(name[i]<='9'&&name[i]>='0')
        {
            digit=true;
        }
        else
        {
            cout<<endl<<"your string is not valid number.";
            return 0;
        }

    }
    if(digit)
    {
        cout<<endl<<"YOur string is a valid number.";
    }
    

}