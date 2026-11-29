#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float accountBalance;
    int withdrawalAmount;
    int transactionFee = 2;
    cin >> accountBalance >> withdrawalAmount;

    bool isValid = (withdrawalAmount > 0) && 
                   (withdrawalAmount % 100 == 0) && 
                   (accountBalance >= withdrawalAmount + transactionFee);

    cout << "Transaction Valid: " << boolalpha << isValid << endl;

    if (isValid) {
        float remainingBalance = accountBalance - (withdrawalAmount + transactionFee);
        cout << fixed << setprecision(2);
        cout << "Remaining Balance: " << remainingBalance << endl;
    }

    return 0;
}
