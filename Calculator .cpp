#include <iostream>
#include <limits> // Needed to clear bad input
#include <cmath>  // Needed for power (pow) and square root (sqrt)
using namespace std;

class CALCULATOR {
public:
    double num1; // Using double instead of float gives higher decimal accuracy
    double num2;

    bool input() {
        cout << "Enter your 1st number: ";
        if (!(cin >> num1)) {
            clearBadInput();
            return false;
        }
        cout << "Enter your 2nd number: ";
        if (!(cin >> num2)) {
            clearBadInput();
            return false;
        }
        return true;
    }

    void clearBadInput() {
        cout << "Invalid input! Please enter numbers only.\n\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    void add() {
        cout << "Addition = " << num1 + num2 << "\n\n";
    }

    void subtract() {
        cout << "Subtraction = " << num1 - num2 << "\n\n";
    }

    void multiplication() {
        cout << "Product = " << num1 * num2 << "\n\n";
    }

    void division() {
        if (num2 != 0) {
            cout << "Quotient = " << num1 / num2 << "\n\n";
        } else {
            cout << "Error: Division by zero is not allowed!\n\n";
        }
    }

    void power() {
        cout << num1 << " ^ " << num2 << " = " << pow(num1, num2) << "\n\n";
    }
};

int main() {
    CALCULATOR calc;
    int choice;

    while (true) {
        cout << "=== EUGINE'S CALCULATOR PROGRAM ===" << endl;
        cout << "1. Add" << endl;
        cout << "2. Subtract" << endl;
        cout << "3. Multiply" << endl;
        cout << "4. Divide" << endl;
        cout << "5. Power (x^y)" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your choice: ";
        if (!(cin >> choice)) {
            calc.clearBadInput();
            continue;
        }

        if (choice == 6) {
            cout << "Thank you for using Eugine's program!" << endl;
            break;
        }

        if (choice >= 1 && choice <= 5) {
            if (!calc.input()) continue; // Skips calculation if user typed letters

            switch (choice) {
                case 1: calc.add(); break;
                case 2: calc.subtract(); break;
                case 3: calc.multiplication(); break;
                case 4: calc.division(); break;
                case 5: calc.power(); break;
            }
        } else {
            cout << "Eugine can't help you?? Invalid choice!\n\n";
        }
    }
    return 0;
}
