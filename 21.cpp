// Write a clean, well-documented program to implement: "Overloaded Functions for Int and Float Addition". This problem focuses on mastering concepts in Functions. Design your program following best software practices, handling edge cases, and ensuring optimal time and space complexity.

#include <iostream> 
using namespace std;
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main() {
    int int1, int2;
    float float1, float2;

    cout << "Enter two integers: ";
    cin >> int1 >> int2;
    cout << "Sum of integers: " << add(int1, int2) << endl;

    cout << "Enter two floats: ";
    cin >> float1 >> float2;
    cout << "Sum of floats: " << add(float1, float2) << endl;

    return 0;
}