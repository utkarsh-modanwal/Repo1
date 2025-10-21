#include <iostream>
using namespace std;

int main() {
    double a,b,c;
    char op;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Enter operation (+, -, *, /): ";
    cin >> op;
    
    switch (op)
    {
        case '+':
        cout << "Result = " << a + b + c;
        break;
        case '-':
        cout << "Result = " << (a - b) - c;
        break;
        case '*':
        cout << "Result = " << a * b * c;
        break;
        case '/':
        cout << "Result = " << (a / b) / c;
        break;
        default: cout << "Invailid Operator!";
        
    }
    return 0;
}
