#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    // Data Members
    string name;
    string regNumber;
    int age;

    // Member Function
    void display() {
        cout << "Name: " << name << endl;
        cout << "Registration Number: " << regNumber << endl;
        cout << "Age: " << age << endl;
        cout << "----------------------" << endl;
    }
};

int main() {
    // Create first student object
    Student student1;
    student1.name = "Alice Johnson";
    student1.regNumber = "SCT211-001";
    student1.age = 20;

    // Create second student object
    Student student2;
    student2.name = "Brian Mwangi";
    student2.regNumber = "SCT211-002";
    student2.age = 22;

    // Display student details
    student1.display();
    student2.display();

    return 0;
}
