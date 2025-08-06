#include <iostream>
using namespace std;

// Condition function: returns true if number is even
bool isEven(int x) {
    return x % 2 == 0;
}

// Custom filter function
int customFilter(int input[], int output[], int size, bool isEven(int x))
 {
    int count = 0;  
    for (int i = 0; i < size; i++) 
    {
        if (isEven(input[i])) 
        {
            output[count] = input[i];  
            count++;
        }
    }
    return count;  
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
    // Apply custom filter
    int evensize = customFilter(array, final, size, isEven);

    // Print result
    cout << "Filtered array (even numbers): ";
    for (int i = 0; i < evensize; i++) {
        cout << final[i] << " ";
    }

    return 0;
}
