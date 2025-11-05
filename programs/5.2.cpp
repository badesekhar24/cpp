#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1;
    s1.name = "Luffy";
    s1.age = 21;

    Student* ptr = &s1;  // Pointer to object

    ptr->display();      // Accessing method using pointer
    cout << "Accessing directly: "<< ptr->name << endl;
    return 0;
}