#include <iostream>
#include<string> 
#include<cmath>
using namespace std;

int main()
{
    int num1, num2;
    cout << "enter number1 = ";
    cin >> num1;
    cout << "enter number2 = ";
    cin >> num2;

    int sum = num1 + num2;
    int subsrtaction = num1 - num2;
    int multi = num1 * num2;
    float division = num1 / num2;
    int modulus = num1 % num2;

    cout << "sum = " << sum << endl;
    cout << "substraction = " << subsrtaction << endl;
    cout << "multiplication = " << multi << endl;
    cout << "division = " << division << endl;
    cout << "modulus = " << modulus << endl;


    return 0;
}

