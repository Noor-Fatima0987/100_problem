#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"enter the size of class";
    cin>>size;
    int copy=size;

    struct dataOfClass {string name;
    int age;
    int marks;
    string key;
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
    string key;
    cout<<"enter the keys value to remove duplication (name,age,marks)";
    cin>>key;


    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
              if(student[i].key==student[j].key)
              {
                 copy--;
                 student[j]=student[j+1];
              }
         }
     }
     cout<<copy;
     cout<<endl<<"your class data after remove the duplication on your keys is ";
    for(int i=0;i<=copy;i++)
    {
         cout<<endl<<"Student "<<i+1;
         cout<<endl<<"Name is "<<student[i].name;
         cout<<endl<<"Marks is "<<student[i].marks;
         cout<<endl<<"age is "<<student[i].age;
    }
    return 0;
}
    
    