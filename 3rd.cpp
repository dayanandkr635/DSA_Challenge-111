#include <iostream>
using namespace std;

int main() {
    int input;
    if (cin >> input) {
        bool isActive = (input == 1);
        cout << boolalpha;
        cout << "Initial: " << isActive << endl;
        isActive = !isActive;
        
        cout << "Toggled: " << isActive << endl;
    }
    return 0;
}
