#include <iostream>
#include <map>

using namespace std;

int main()
{
    struct Details {
    int age;
    string department;
    }D;

    struct Student {
    string name;
    Details details;
    };

    Student s;


    cout << "Enter student's name: ";
    getline(cin, s.name);  // Full name input

    cout << "Enter student's age: ";
    cin >> D.age;

    cout << "Enter student's department: ";
    cin>>D.department;


    map<string, string> flat;
    flat["name"] = s.name;
    flat["details.age"] = to_string(D.age);
    flat["details.department"] = D.department;

    // Output flattened map
    cout << "\nFlattened Data:\n";
    for (auto pair : flat) 
    {
        cout << pair.first << " = " << pair.second << endl;
    }






}