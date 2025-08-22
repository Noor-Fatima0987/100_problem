#include <iostream>

using namespace std;

int main() 
{
    int number;
    cout << "Enter number(1 to 3999): ";
    cin >> number;
    int digits=0;
    int temp=number;
    while(temp)
    {
        digits++;
        temp=temp/10;
    }


    string result = "";

    if (number < 1 || number > 3999) 
    {
        cout << "Number must be between 1 and 3999." << endl;
        return 0;
    }

    int array[]={1000, 900, 500, 400, 100, 90,  50, 40, 10, 9, 5, 4, 1};
    string roman[]={"M",  "CM","D", "CD", "C", "XC","L","XL","X","IX","V","IV","I"};
    int size = sizeof(array) / sizeof(array[0]);

    cout<<size;
    for(int i=0;i<size;i++)
    {
         while (number >= array[i]) 
         {
            number =number- array[i];
            result = result+roman[i];
         }
    }

    cout << "Roman Numeral: " << result << endl;




}