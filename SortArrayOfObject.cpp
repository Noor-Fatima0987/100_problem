#include<iostream>

using namespace std;

int main()
{
    int size;
    cout<<"enter the size of class";
    cin>>size;

    struct dataOfClass {string name;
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
        for(int j=i+1;j<size;j++)
        {
              if(student[i].age>student[j].age)
              {
                 dataOfClass temp=  student[i];
                 student[i]=student[j];
                 student[j]=temp;
              }
         }
     }

     cout<<endl<<"After sort marks in ascending order is the sequrence of student is ";

    for(int i=0;i<size;i++)
    {
         cout<<endl<<"Student "<<i+1;
         cout<<endl<<"Name is "<<student[i].name;
         cout<<endl<<"Marks is "<<student[i].marks;
         cout<<endl<<"age is "<<student[i].age;
    }
    return 0;
}
    
    