#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"Enter your hollow square size";
    cin>>size;
    int n=size;
    for(int i=0;i<n;i++)
    {
        for (int k= 1; k <= n- i; k++) 
        {
            cout << " ";
        }

        int num = 1;
        for (int j = 0; j <= i; j++) 
        {
            cout << num << " ";
            num = num * (i - j) / (j + 1);
        }
        cout << endl;
        }
    return 0;
}