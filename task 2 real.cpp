#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;
    cout << "Enter first number ";
    cin >> a;
    cout << "Enter second number ";
    cin >> b;
    cout << "Enter operator (+ - * / %) ";
    cin >> op;

    switch (op)
    {
    case '+':
        cout << "Result=" << (a+b) << endl;
        break;
    case '-':
        cout << "Result=" << (a-b) << endl;
        break;
    case '*':
        cout << "Result=" << (a*b)<< endl;
        break;
    case '/':
        cout << "Result=" << (a/b)<< endl;
        break;
    case '%':
        cout << "Result=" << (int)a%(int)b<< endl;
        break;
    default:
        cout << "Invalid operator";
        break;
    }

    return 0;
}