//Develop a program to demonstrate function overloading for performing operations on different data types.


#include <iostream>
using namespace std;

class Calculator
{
public:
    // Addition of two integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Addition of two float values
    float add(float a, float b)
    {
        return a + b;
    }

    // Addition of three integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Addition of two double values
    double add(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    Calculator obj;

    cout << "Addition of integers: "
         << obj.add(10, 20) << endl;

    cout << "Addition of float values: "
         << obj.add(5.5f, 4.5f) << endl;

    cout << "Addition of three integers: "
         << obj.add(10, 20, 30) << endl;

    cout << "Addition of double values: "
         << obj.add(12.5, 7.5) << endl;

    return 0;
}
