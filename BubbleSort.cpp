#include<iostream>

using namespace std;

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
     cout<<endl<<"sorted array in ascending order using Bubble sort ";

     for (int i = 0; i < size - 1; i++) 
     {
        for (int j = 0; j < size-i ; j++) 
        {
            if (array[j] > array[j+1]) 
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
    for(int i=0;i<size;i++)
     {
        cout<<array[i];
        cout<<"   ";
        
     } 


} 