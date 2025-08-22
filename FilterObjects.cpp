#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"enter the size of class";
    cin>>size;

    struct {string name;
    int age;
    int marks;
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
    }
     cout<<endl<<"Data of student which have greater then 50 marks is ";

    for(int i=0;i<size;i++)
    {
        if(student[i].marks>=50)
        {
              cout<<endl<<"Student "<<i+1;
              cout<<endl<<"Name is "<<student[i].name;
              cout<<endl<<"Marks is "<<student[i].marks;
              cout<<endl<<"age is "<<student[i].age;
        }
    }
  

}
    
    