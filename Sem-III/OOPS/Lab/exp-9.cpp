//9	Design a program using pointers to objects and arrays of objects to manage dynamic data structures.	1


#include <iostream>
using namespace std;

class Student
{
    int roll;
    string name;
    float marks;

public:
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    
    Student *ptr = new Student[n];

    cout << "\nEnter Student Details:\n";

    for(int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        ptr[i].input();
    }

    // Display student details using pointer
    cout << "\nStudent Records:\n";

    for(int i = 0; i < n; i++)
    {
        ptr[i].display();
    }

    
    delete[] ptr;

    return 0;
}
