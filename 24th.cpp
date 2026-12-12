
#include <iostream>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

void displayMenu() {
    cout << "\n===== MENU =====" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    double num1, num2;

    do {
        displayMenu();

        // Validate menu input
        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number." << endl;
            return 1;
        }

        if (choice >= 1 && choice <= 4) {
            cout << "Enter two numbers: ";

            if (!(cin >> num1 >> num2)) {
                cout << "Invalid number input!" << endl;
                return 1;
            }
        }

        switch (choice) {
            case 1:
                cout << "Result: " << add(num1, num2) << endl;
                break;

            case 2:
                cout << "Result: " << subtract(num1, num2) << endl;
                break;

            case 3:
                cout << "Result: " << multiply(num1, num2) << endl;
                break;

            case 4:
                if (num2 == 0) {
                    cout << "Error: Division by zero is not allowed."
                         << endl;
                } else {
                    cout << "Result: " << divide(num1, num2) << endl;
                }
                break;

            case 5:
                cout << "Exiting program. Thank you!" << endl;
                break;

            default:
                cout << "Invalid choice! Please select 1 to 5."
                     << endl;
        }

    } while (choice != 5);

    return 0;
}
