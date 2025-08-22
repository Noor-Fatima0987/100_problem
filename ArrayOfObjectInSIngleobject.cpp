#include<iostream>
#include<map>

using namespace std;

int main()
{
    int size;
    cout<<"enter the size of college";
    cin>>size;
    int copy=size;

    struct dataOfCollege {
        string name;
        int age;
        int marks;
         string department;
    } student[size];
    
    map<int,dataOfCollege> studentMap;

   

    for(int i=0;i<size;i++)
    {
        int ID;
        cout<<"enter the data for student "<<i+1;
        cout<<endl<<"id of student";
        cin>>ID;
        cout<<endl<<"name of student";
        cin>>student[i].name;
        cout<<"age of student ";
        cin>>student[i].age;
        cout<<"marks of student ";
        cin>>student[i].marks; 
        cout<<"department of student ";
        cin>>student[i].department;



        studentMap[ID]=student[i];
    }

   for(auto pair : studentMap)
   {
        cout << endl<< "ID: " << pair.first ;
        cout << endl<< "  Name: " << pair.second.name ;
        cout << endl<< "  Age: " << pair.second.age ;
        cout<< endl << "  Marks: " << pair.second.marks ;
        cout << endl<< "  Department: " << pair.second.department ;

   }


}