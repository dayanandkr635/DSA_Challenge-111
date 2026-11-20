// Write a program that continuously reads integers from input in a loop and sums them up. As soon as a negative number or zero is encountered, terminate the loop immediately using the 'break' statement and output the accumulated sum.

#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    while (true) {
        int num;
        cin >> num;
        if (num <= 0) {
            break;
        }
        sum += num;
    }
    cout << "Sum: " << sum << endl;
    return 0;
}   