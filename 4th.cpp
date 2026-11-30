#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double originalPrice, discountPercent, taxPercent;
    if (cin >> originalPrice >> discountPercent >> taxPercent) {
        double discountAmount = originalPrice * (discountPercent / 100.0);
        double discountedPrice = originalPrice - discountAmount;

        double taxAmount = discountedPrice * (taxPercent / 100.0);
        double finalPrice = discountedPrice + taxAmount;

        cout << fixed << setprecision(2);
        cout << "Discounted Price: " << discountedPrice << "\n";
        cout << "Final Price: " << finalPrice << "\n";
    }
    return 0;
}