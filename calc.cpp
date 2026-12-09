<<<<<<< HEAD
#include <iostream>
#include <cmath>
#include <string>

using namespace std;

class CALCULATOR {
public:
    double num1;
    double num2;

    void add() { cout << num1 + num2; }
    void subtract() { cout << num1 - num2; }
    void multiplication() { cout << num1 * num2; }
    void division() {
        if (num2 != 0) cout << num1 / num2;
        else cout << "Error: Division by zero!";
    }
    void power() { cout << pow(num1, num2); }
};

int main(int argc, char* argv[]) {
    if (argc < 4) {
        cout << "Invalid arguments";
        return 1;
    }

    CALCULATOR calc;
    calc.num1 = stod(argv[1]);
    calc.num2 = stod(argv[2]);
    string op = argv[3];

    if (op == "add") calc.add();
    else if (op == "subtract") calc.subtract();
    else if (op == "multiply") calc.multiplication();
    else if (op == "divide") calc.division();
    else if (op == "power") calc.power();
    else cout << "Invalid operation";

    return 0;
}
=======
#include <iostream>
#include <cmath>
#include <string>

using namespace std;

class CALCULATOR {
public:
    double num1;
    double num2;

    void add() { cout << num1 + num2; }
    void subtract() { cout << num1 - num2; }
    void multiplication() { cout << num1 * num2; }
    void division() {
        if (num2 != 0) cout << num1 / num2;
        else cout << "Error: Division by zero!";
    }
    void power() { cout << pow(num1, num2); }
};

int main(int argc, char* argv[]) {
    if (argc < 4) {
        cout << "Invalid arguments";
        return 1;
    }

    CALCULATOR calc;
    calc.num1 = stod(argv[1]);
    calc.num2 = stod(argv[2]);
    string op = argv[3];

    if (op == "add") calc.add();
    else if (op == "subtract") calc.subtract();
    else if (op == "multiply") calc.multiplication();
    else if (op == "divide") calc.division();
    else if (op == "power") calc.power();
    else cout << "Invalid operation";

    return 0;
}
>>>>>>> 3ea863a18049d04ad4ff8f1c2e7b3fffaf4ef701
