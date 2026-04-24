#include <iostream>
#include <iomanip>
using namespace std;

float addition(float a, float b)
{
    return a + b;
}
float subtraction(float a, float b)
{
    return a - b;
}
float multiplication(float a, float b)
{
    return a * b;
}
float division(float a, float b)
{
    return a / b;
}

int main()
{
    int c;
    float v1, v2;

    while (true)
    {
        cout << "\n\nSelect the corresponding integer for operation you want to perform: \n";
        cout << setw(20) << "1.Addition\n";
        cout << setw(20) << "2.Subtraction\n";
        cout << setw(20) << "3.Multiplication\n";
        cout << setw(20) << "4.Division\n";
        cout << setw(20) << "5.Exit\n";
        cout << "Enter integer: ";
        cin >> c;

        switch (c)
        {
            case 1:
            cout << "Enter the two numbers: ";
            cin >> v1 >> v2;
            cout << "The result is: " << addition(v1, v2);
            break;
            case 2:
            cout << "Enter the two numbers: ";
            cin >> v1 >> v2;
            cout << "The result is: " << subtraction(v1, v2);
            break;
            case 3:
            cout << "Enter the two numbers: ";
            cin >> v1 >> v2;
            cout << "The result is: " << multiplication(v1, v2);
            break;
            case 4:
            cout << "Enter the two numbers: ";
            cin >> v1 >> v2;
            if (v2 != 0)
            {
                cout << "The result is: " << division(v1, v2);
            }
            else
            {
                cout << "Denominator cannot be zero.\n";
            }
            break;
        case 5:
            cout << "Exiting....\n\n";
            return 0;
        default:
            cout << "Invalid operation.Reselect\n\n";
            break;
        }
    }
}//should i push this code in git?for now??