#include <iostream>
using namespace std;

class A {
public:
    void show1() {
        cout << "Hello from A"<<endl;
    }
};

class B : virtual public A {
public:
    void show2() {
        cout << "Hello from B"<<endl;
    }
 };
class C : virtual public A {
public:
    void show3() {
        cout << "Hello from C"<<endl;
    }
 };
class D : public B, public C { 
public:
    void show4() {
        cout << "Hello from D"<<endl;
    }
};

int main() {
    D obj;
    obj.show1(); // ? No ambiguity, single shared instance of A
    obj.show2(); 
    obj.show3();
    obj.show4(); 
}
