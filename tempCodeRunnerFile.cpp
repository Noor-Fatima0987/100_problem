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