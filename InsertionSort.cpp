#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr[size];

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) 
    {
        cin >> arr[i];
    }

    // Insertion Sort
    for (int i = 1; i < size; i++) 
    {
        int key = arr[i];          // Element to be placed at correct position
        int j = i - 1;

        // Shift elements greater than key to one position ahead
        while (j >= 0 && arr[j] > key) 
        {
            arr[j + 1] = arr[j];   // Shift
            j--;
        }

        arr[j + 1] = key;          // Place key at correct position
    }

    // Print sorted array
    cout << "\nSorted array with Insertion Sort: ";
    for (int i = 0; i < size; i++) 
    {
        cout << arr[i] << " ";
    }

    return 0;
}
