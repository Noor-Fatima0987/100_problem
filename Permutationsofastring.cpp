#include <iostream> 

using namespace std;

int main() 
{

    string str; 
    cout << "Enter a string: ";
    cin >> str; 

    int n = str.length(); 


    // Use 3 nested loops to generate all permutations manually (only for small strings)

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        { 
            if (j == i) continue; // Skip if index is same

            for (int k = 0; k < n; k++) 
            { 
                if (k == i || k == j) continue; // Skip duplicate indices

                // Print one permutation
                cout << str[i] << str[j] << str[k] << endl;
            }
        }
    }

    return 0; 
}
