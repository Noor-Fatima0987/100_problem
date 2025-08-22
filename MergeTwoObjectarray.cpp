#include <iostream>
#include <map>

using namespace std;

int main()
{
    int size1,size2,finalsize;
    cout<<"enter the size of array for name data ";
    cin>>size1;


    struct NameRecord {
    int id;
    string name;
    } array1[size1];

    for (int i = 0; i < size1; i++) 
    {
        cout << "Enter ID and Name for record " << i + 1 << ": ";
        cin >> array1[i].id >> array1[i].name;
    }

    cout << "\nEnter size of second array (age data): ";
    cin >> size2;

    struct AgeRecord {
    int id;
    int age;
    }array2[size2];

    for (int i = 0; i < size2; i++) 
    {
        cout << "Enter ID and Age for record " << i + 1 << ": ";
        cin >> array2[i].id >> array2[i].age;
    } 

    finalsize=size1+size2;
 
    struct FullRecord {
    int id;
    string name;
    int age;
    }finalarray[finalsize];


    int index=0;


        // Step 1: Store data from second array in a map (by ID)
    map<int, int> ageMap;

    for (int i = 0; i < size2; i++)
    {
        ageMap[array2[i].id] = array2[i].age;
    }

        for (int i = 0; i < size1; i++) 
        {
           int id = array1[i].id;

           // Check if ID exists in ageMap
           if (ageMap.find(id) != ageMap.end()) 
            {
               FullRecord merged;
               merged.id = id;
               merged.name = array1[i].name;
               merged.age = ageMap[id];

               // Output merged result
                cout << "ID: " << merged.id
                     << ", Name: " << merged.name
                     << ", Age: " << merged.age << endl;
           }
        }




}
