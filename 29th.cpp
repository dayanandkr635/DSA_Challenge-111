#include <iostream>
using namespace std;
struct Student {
    string name;
    int age;
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s;
    cin >> s.name;
    cin >> s.age;
    s.display();

    return 0;
}
