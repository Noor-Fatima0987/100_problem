#include<iostream>

using namespace std;

int main()
{
     struct dataOfClass {
        string name;
       int age;
       string department;
   
     } original;

     cout<<endl<<"name of student";
     cin>>original.name;
     cout<<"age of student ";
     cin>>original.age;
     cout<<"Department  of student ";
     cin>>original.department;
     
     
     dataOfClass clone;
     clone.name = original.name;
     clone.age = original.age;
     clone.department = original.department;

     // Change clone to show no effect on original
     clone.name = "Cloned " + original.name;
     clone.department = "Changed Department";

     // Output original
    
     cout << "\nOriginal Student:"<<endl;
     cout << "Name: " << original.name << endl;
     cout << "Age: " << original.age << endl;
     cout << "Department: " << original.department << endl;


 
     // Output clone
     cout << "\nCloned Student:"<<endl;
     cout << "Name: " << clone.name << endl;
     cout << "Age: " << clone.age << endl;
     cout << "Department: " << clone.department << endl;

     return 0;

}
    