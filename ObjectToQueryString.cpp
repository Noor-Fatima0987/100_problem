#include <iostream>
#include <sstream>
using namespace std;

struct Student {
    string name;
    int age;
    string department;
};

int main() {
    Student s;
    cout << "Enter student name: ";
    cin >> s.name;
    cout << "Enter age: ";
    cin >> s.age;
    cout << "Enter department: ";
    cin >> s.department;

    // Convert to query string
    stringstream querystring;
    querystring << "name=" << s.name
          << "&age=" << s.age
          << "&department=" << s.department;

    cout << "\nQuery String:\n" << querystring.str() << endl;

    return 0;
}
