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
     cout<<endl<<"sorted array in ascending order using selection sort ";

     for (int i = 0; i < size - 1; i++) 
     {
        for (int j = i+1; j < size ; j++) 
        {
            if (array[i] > array[j]) 
            {
                int temp = array[j];
                array[j] = array[i];
                array[i] = temp;
            }
        }
    }
    for(int i=0;i<size;i++)
     {
        cout<<array[i];
        cout<<"   ";
        
     } 


} 