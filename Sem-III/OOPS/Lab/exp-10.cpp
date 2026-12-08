//Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks.


#include <iostream>
#include <memory>
using namespace std;

class Student
{
public:
    string name;

    Student(string n)
    {
        name = n;
        cout << name << " object created." << endl;
    }

    ~Student()
    {
        cout << name << " object destroyed." << endl;
    }

    void display()
    {
        cout << "Student Name: " << name << endl;
    }
};

int main()
{
    // Using unique_ptr
    cout << "Using unique_ptr:" << endl;

    unique_ptr<Student> p1 =
        make_unique<Student>("Ritu");

    p1->display();

    // Using shared_ptr
    cout << "\nUsing shared_ptr:" << endl;

    shared_ptr<Student> p2 =
        make_shared<Student>("Rahul");

    shared_ptr<Student> p3 = p2;

    p2->display();

    cout << "Reference Count: " << p2.use_count() << endl;

    p3.reset();

    cout << "Reference Count after reset: "
         << p2.use_count() << endl;

    return 0;
}
