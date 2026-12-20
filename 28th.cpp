
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    double marks;
};

int main() {
    Student student;

    cin >> student.name >> student.age >> student.marks;

    cout << "Name: " << student.name << endl;
    cout << "Age: " << student.age << endl;
    cout << "Marks: " << student.marks << endl;

    return 0;
}
