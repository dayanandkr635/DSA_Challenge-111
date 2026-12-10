
#include <iostream>
using namespace std;
void passByValue(int num) {
    num = num + 10;
    cout << "Inside passByValue: " << num << endl;
}

void passByReference(int &num) {
    num = num + 10;
    cout << "Inside passByReference: " << num << endl;
}

int main() {
    int a, b;

    if (!(cin >> a >> b)) {
        cerr << "Invalid input!" << endl;
        return 1;
    }

    cout << "Pass by Value:" << endl;
    cout << "Before function call: " << a << endl;
    passByValue(a);
    cout << "After function call: " << a << endl;

    cout << "\nPass by Reference:" << endl;
    cout << "Before function call: " << b << endl;
    passByReference(b);
    cout << "After function call: " << b << endl;

    return 0;
}
