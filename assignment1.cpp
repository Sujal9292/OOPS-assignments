// Q1
#include <iostream>
using namespace std;

int main() 
{
    cout << "Hello World";

    return 0;
}

// q2
#include <iostream>
using namespace std;

int main() 
{
    int a;
    float b;
    char c;
    cout << "Enter integer: ";
    cin >> a;

    cout << "Enter decimal : ";
    cin >> b;

    cout << "Enter character: ";
    cin >> c;

    cout << "Integer = " << a;
    cout << "Decimal = " << b;
    cout << "Character = " << c;

    return 0;
}

//Q3
#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Addition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;
    cout << "Multiplication = " << a * b << endl;
    cout << "Division = " << a / b << endl;
    return 0;
}

//q4
#include <iostream>
using namespace std;

int main() 
{
    float c, f;
    cout << "Enter temperature in Celsius: ";
    cin >> c;
    f = (9 * c / 5) + 32;
    cout << "Temperature in Fahrenheit = " << f;
    return 0;
}

//q5
#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    cout << "Hello\nWorld" << endl;
    cout << "Hello\tWorld" << endl;
    cout << "ABC\bD" << endl;
    cout << setw(10) << "C++";
    return 0;
}

//q6
#include <iostream>
using namespace std;

int main() 
{
    int a = 10;
    a += 5;
    cout << "After += : " << a << endl;
    a -= 3;
    cout << "After -= : " << a << endl;
    return 0;
}

//q7

#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    cout << "After swapping:" << endl;
    cout << "a =" << a << endl;
    cout << "b =" << b << endl;
    return 0;
}

//q8

#include <iostream>
using namespace std;
int main() 
{}
    int days;
    cout << "Enter late days: ";
    cin >> days;
    if(days > 30)
    {
        cout << "Membership Cancelled";
    }
    else if(days <= 5)
    {
        cout << "Fine = " << days * 0.50;
    }
    else if(days <= 10)
    {
        cout << "Fine = " << days * 1;
    }
    else
    {
        cout << "Fine = " << days * 5;
    }
    return 0;
}

//q9
#include <iostream>
using namespace std;
int main() 
{
    int a, b;
    char op;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter operator (+,-,*,/): ";
    cin >> op;
    switch(op)
    {
        case '+':
            cout << "Addition = " << a + b;
            break;
        case '-':
            cout << "Subtraction = " << a - b;
            break;
        case '*':
            cout << "Multiplication = " << a * b;
            break;
        case '/':
            cout << "Division = " << a / b;
            break;
        default:
            cout << "Invalid Operator";
    }
    return 0;
}

//q10
#include <iostream>
using namespace std;

int main() 
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if(n % 2 == 0)
        cout << "Even" << endl;
    else
        cout << "Odd" << endl;
    (n % 2 == 0) ? cout << "Even" : cout << "Odd";
    return 0;
}

