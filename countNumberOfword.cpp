#include <iostream>
#include <string>
using namespace std;

int main() {
    string paragraph, word, temp = "";
    int count = 0;

   
    cout << "Enter a paragraph: ";
    getline(cin, paragraph);

 
    cout << "Enter the word to count: ";
    cin >> word;

    paragraph += ' ';

   
    for (int i = 0; i < paragraph.length(); i++) 
    {
        char c = paragraph[i];

        if (c != ' '&&c!='.') {
            temp += c;  
        } 
        else
        {

            if (temp == word) 
            {
                count++;
            }
            temp = "";  
        }
    }

    cout << "The word '" << word << "' appears " << count << " times." << endl;

    return 0;
}
