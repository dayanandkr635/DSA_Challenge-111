
#include <iostream>
#include <string>
using namespace std;

// Define a custom type
struct Student {
    string name;
    int age;
    int rollNo;
};

int main() {
    Student s;

    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter age: ";
    cin >> s.age;

    cout << "Enter roll number: ";
    cin >> s.rollNo;

    cout << "\nStudent Details\n";
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "Roll Number: " << s.rollNo << endl;

    return 0;
}
