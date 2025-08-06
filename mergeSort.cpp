#include<iostream>

using namespace std;

void merge(int arr[], int left, int mid, int right) 
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
    {
        L[i] = arr[left + i];
    }
    
    for (int j = 0; j < n2; j++)
    {
        R[j] = arr[mid + 1 + j];
    }

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) 
    {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
    {
        arr[k++] = L[i++];
    }

    while (j < n2)
    {
        arr[k++] = R[j++];
    }
}

// Merge Sort function
void mergeSort(int arr[], int left, int right) {
    if (left < right) 
    {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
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
     cout<<endl<<"sorted array in ascending order using selection sort ";
     mergeSort(array, 0, size - 1);

     
     for(int i=0;i<size;i++)
     {
        cout<<array[i];
        cout<<"   ";
        
     } 


} 