
#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    // Overloading unary minus operator
    Complex operator-()
    {
        return Complex(-real, -imag);
    }

    // Overloading binary + operator
    Complex operator+(Complex c)
    {
        return Complex(real + c.real,
                       imag + c.imag);
    }

    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
    Complex c1(5, 3), c2(2, 4), c3;

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    // Binary operator overloading
    c3 = c1 + c2;

    cout << "\nAddition of Complex Numbers: ";
    c3.display();

    // Unary operator overloading
    c3 = -c1;

    cout << "Negation of First Complex Number: ";
    c3.display();

    return 0;
}
