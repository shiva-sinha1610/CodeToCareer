#include <iostream>
using namespace std;
int add(int a, int b)
{
    return a + b;
}

int (*ptr_add)(int, int) = add;
int substraction(int a, int b)
{ 
    return a - b;
}

int (*ptr_sub)(int, int) = substraction;

int multiplication(int a, int b)
{
    return a * b;
}

int (*ptr_mul)(int, int) = multiplication;

int division(int a, int b)
{
    if(b == 0)
    {
        cout << "Division by zero is not allowed." << endl;
        return 0; // Return 0 or handle the error as needed
    }
    return a / b;
}

int (*ptr_div)(int, int) = division;

int calculator(int a, int b, int (*operation)(int, int))
{
    return operation(a, b);
}
int main()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    int operation;
    cout << "Select operation (1: Add, 2: Subtract, 3: Multiply, 4: Divide): ";
    cin >> operation;

    switch (operation)
    {
        case 1:
            cout << "Addition: " << calculator(a, b, ptr_add) << endl;
            break;
        case 2:
            cout << "Subtraction: " << calculator(a, b, ptr_sub) << endl;
            break;
        case 3:
            cout << "Multiplication: " << calculator(a, b, ptr_mul) << endl;
            break;
        case 4:
            cout << "Division: " << calculator(a, b, ptr_div) << endl;
            break;
        default:
            cout << "Invalid operation." << endl;
    }
    return 0;
}

       
