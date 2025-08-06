#include<iostream>

using namespace std;

int main()
{
    string name;
    cout<<"enter your string";
    cin>>name;

    int size=name.size();
    //cout<<name<<endl<<size;
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            if(i!=j)
            {
                 for (int k = 0; k < size; k++)
                  {
                       if (k != i && k != j)
                       {
                          cout << name[i] << name[j] << name[k] << endl;
                       }
                  }
            }
         }

    }

}