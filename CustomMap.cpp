#include<iostream>

using namespace std;

int square(int x) {
    return x * x;
}

// Custom map function
void customMap(int input[], int output[], int size, int square(int x))
 {
    for (int i = 0; i < size; i++) 
    {
        output[i] = square(input[i]);
    }
}

int main()
{
     int size;
     cout<<"enter your size of array ";
     cin>>size;
     int array[size],final[size];
     cout<<endl<<"enter the element of array";
     for(int i=0;i<size;i++)
     {
        cin>>array[i];
        cout<<".   ";
        
     }  
     customMap(array, final ,size,square);

     cout<<endl<<"sequare of the element in the array using custom map function is ";
     for(int i=0;i<size;i++)
     {
        cout<<final[i];
        cout<<".   ";
        
     }  


}