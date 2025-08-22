#include<iostream>
#include<map>

using namespace std;

int main()
{
    int size;
    cout<<"Enter the size of array ";
    cin>>size;

    int array[size];

    cout<<endl<<"enter the element of array ";
    for(int i=0;i<size;i++)
    {
        cout<<"    ";
        cin>>array[i];
        
    }

    map<int, int> frequency;
    for (int i = 0; i < size; i++) 
    {
        frequency[array[i]]++;  // frequency[arr[i]] = frequency[arr[i]] + 1
    }

    for (auto pair : frequency) 
    {
         cout << pair.first << " → " << pair.second << " times" << endl;
    }

    return 0;


}