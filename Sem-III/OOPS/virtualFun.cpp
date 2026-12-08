#include <iostream>
using namespace std;

class A
{
    public:
    void f1(){
        cout<< "Class A";

    }
};
class B: public A
{
    public:
    void f1(){
        cout<< "Class B";
    }
    void f2(){
        cout<< "Class B";
    }
};
 int  main()
 {
    A *a;
    B b;
    a = &b;
    a->f1();
    return 0;
 }