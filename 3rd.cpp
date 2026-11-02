
#include <iostream>
using namespace std;
int main() {
    bool n;
    cin >> n;
    bool isActive = true;
    cout << "Initial state: " << isActive << endl;

    // Simulate an event by toggling the flag
    isActive = !isActive;
    cout << "After toggle: " << isActive << endl;

    return 0;
}