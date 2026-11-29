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
    cout << "Sum before break: " << sum << endl;
    return 0;
}   
