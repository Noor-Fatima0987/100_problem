#include<iostream>

using namespace std;
int partition(int arr[], int low, int high) 
{
    int pivot = arr[high];
    int i = low - 1; 

    for (int j = low; j < high; j++) 
    {
        if (arr[j] < pivot) 
        {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
     int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// Quick Sort function
void quickSort(int arr[], int low, int high) 
{
    if (low < high) 
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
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
        cout<<"   ";
        
     } 
     cout<<endl<<"sorted array in ascending order using selection sort ";
     quickSort(array, 0, size - 1);

     
     for(int i=0;i<size;i++)
     {
        cout<<array[i];
        cout<<"   ";
        
     } 


} 