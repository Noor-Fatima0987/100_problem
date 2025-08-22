#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements of set: ";

    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    int totalsubset=1;
    for(int i=1;i<=n;i++)
    {
        totalsubset=totalsubset*2;
    }
    
    cout <<endl<< "All subsets:";

    for(int i=0;i<totalsubset;i++)
    {
        cout << "{ ";
        for(int j=0;j<n;j++)
        {
            if (i & (1 << j)) 
            {
                cout << arr[j] << " ";
            }

        }
        cout << "}"<<endl;

    }


}