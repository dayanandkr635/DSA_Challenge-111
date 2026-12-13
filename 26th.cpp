
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "Invalid array size!" << endl;
        return 1;
    }
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int index, newValue;

    cin >> index;
    if (index < 0 || index >= n) {
        cout << "Invalid index!" << endl;
        return 1;
    }

    cout << "Element at index " << index
         << ": " << arr[index] << endl;

    cin >> newValue;

    arr[index] = newValue;
    cout << "Updated array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
