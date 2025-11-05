#include <iostream>
using namespace std;

class Student {
    
public:
	int age=23;

    void showAge(int age) {
        cout << "Age: " << age << endl;
        cout << "Age: " << this->age << endl;
    }
};
int main() {
    Student s1;
    s1.showAge(20);
    return 0;
}