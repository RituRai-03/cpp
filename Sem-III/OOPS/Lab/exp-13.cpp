//13	Develop a program to demonstrate type conversion between basic data types and user-defined classes.	

#include <iostream>
using namespace std;

class Distance
{
    int meter;

    public:
       //Basic type to class type
       Distance(int m)
       {
        meter = m;
       }

       //Class type to basic type 
       operator int()
       {
        return meter;
       }

       void display()
       {
        cout <<"Distance = " << meter << "meters" << endl;
       }
};

int main()
{
    int x =10;

    //basic type to basic 

    Distance d = x;

    cout <<"Basic type to Class type: " << endl;
    d.display();

    //Class type to Basic type

    int y = d;

    cout <<"\nClass type to Basic type:" << endl;
    cout <<"Integer value = " << y <<endl;

    return 0;

}