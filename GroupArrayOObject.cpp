#include<iostream>
#include<map>

using namespace std;

int main()
{
    int size;
    cout<<"enter the size of college";
    cin>>size;
    int copy=size;

    struct dataOfCollege {string name;
    int age;
    int marks;
    string department;
    } student[size];

    for(int i=0;i<size;i++)
    {
        cout<<"enter the data for student "<<i+1;
        cout<<endl<<"name of student";
        cin>>student[i].name;
        cout<<"age of student ";
        cin>>student[i].age;
        cout<<"marks of student ";
        cin>>student[i].marks; 
        cout<<"department of student ";
        cin>>student[i].department;
    }
     string key;
     cout << "\nEnter key to group by (name / age / marks / department): ";
     cin >>key;


     if (key == "name") 
     {
        map<string, vector<int>> grouped;
        for (int i = 0; i < size; i++) {
            grouped[student[i].name].push_back(i);
        }

        for (auto group : grouped) 
        {
            cout << "\nGroup: " << group.first << endl;
            for (int idx : group.second) 
            {
                cout << "  Age: " << student[idx].age
                     << ", Marks: " << student[idx].marks
                     << ", Department: " << student[idx].department << endl;
            }
        }
     }

      else if (key == "age") 
      {
        map<int, vector<int>> grouped;
        for (int i = 0; i < size; i++) 
        {
            grouped[student[i].age].push_back(i);
        }

        for (auto group : grouped) 
        {
            cout << "\nAge Group: " << group.first << endl;
            for (int idx : group.second) {
                cout << "  Name: " << student[idx].name
                     << ", Marks: " << student[idx].marks
                     << ", Department: " << student[idx].department << endl;
            }
        }
    }
    else if (key == "marks") 
    {
        map<int, vector<int>> grouped;
        for (int i = 0; i < size; i++) 
        {
            grouped[student[i].marks].push_back(i);
        }

        for (auto group : grouped) 
        {
            cout << "\nMarks Group: " << group.first << endl;
            for (int idx : group.second) {
                cout << "  Name: " << student[idx].name
                     << ", Age: " << student[idx].age
                     << ", Department: " << student[idx].department << endl;
            }
        }
    }
    else if (key == "department") 
    {
        map<string, vector<int>> grouped;
        for (int i = 0; i < size; i++) 
        {
            grouped[student[i].department].push_back(i);
        }

        for (auto group : grouped) 
        {
            cout << "\nDepartment Group: " << group.first << endl;
            for (int idx : group.second) 
            {
                cout << "  Name: " << student[idx].name
                     << ", Age: " << student[idx].age
                     << ", Marks: " << student[idx].marks << endl;
            }
        }
    }

    else {
        cout << "Invalid key entered!" << endl;
    }

    return 0;

    

    
}