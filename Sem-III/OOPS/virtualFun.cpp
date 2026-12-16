#include <iostream>
using namespace std;

// class A
// {
//     public:
//     void f1(){
//         cout<< "Class A";

//     }
// };
// class B: public A
// {
//     public:
//     void f1(){
//         cout<< "Class B";
//     }
//     void f2(){
//         cout<< "Class B";
//     }
// };
//  int  main()
//  {
//     A *a;
//     B b;
//     a = &b;
//     a->f1();
//     return 0;
//  }


class Base{
    public:
    virtual void display(){
        cout<<"inside base class";
    }
};
class Derived : public Base{
    public:
    void display(){
    cout<<"inside derived class";
}
};

int main(){
    Base *p;
    Derived obj;    
    p=&obj;
    p->display();
     return 0;

}

