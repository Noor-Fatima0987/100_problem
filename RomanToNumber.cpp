#include <iostream>
using namespace std;

int main() 
{
    string s;
    cout << "Enter Roman numeral: ";
    cin >> s;

    int total = 0;
    int n = s.length();

    for (int i = 0; i < n; i++) {
        int curr = 0;
        int next = 0;

        // Get current value
        if (s[i] == 'I') curr = 1;
        else if (s[i] == 'V') curr = 5;
        else if (s[i] == 'X') curr = 10;
        else if (s[i] == 'L') curr = 50;
        else if (s[i] == 'C') curr = 100;
        else if (s[i] == 'D') curr = 500;
        else if (s[i] == 'M') curr = 1000;

        // Get next value (if exists)
        if (i + 1 < n) 
        {
            if (s[i + 1] == 'I') next = 1;
            else if (s[i + 1] == 'V') next = 5;
            else if (s[i + 1] == 'X') next = 10;
            else if (s[i + 1] == 'L') next = 50;
            else if (s[i + 1] == 'C') next = 100;
            else if (s[i + 1] == 'D') next = 500;
            else if (s[i + 1] == 'M') next = 1000;
        }

        // If next is greater, subtract current
        if (curr < next)
        {
            total -= curr;
        }
         else 
        {
            total += curr;
        }
    }

    cout <<endl<<"your roman number is "<< s<<" is equal to " << total <<" in integer."<< endl;

    return 0;
}
