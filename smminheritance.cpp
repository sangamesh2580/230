#include<iostream>
using namespace std;

// -------- SINGLE INHERITANCE --------
class A {
public:
    void showA() {
        cout << "This is class A (Base class)" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "This is class B (Derived from A)" << endl;
    }
};

// -------- MULTIPLE INHERITANCE --------
class X {
public:
    void showX() {
        cout << "This is class X" << endl;
    }
};

class Y {
public:
    void showY() {
        cout << "This is class Y" << endl;
    }
};

class Z : public X, public Y {
public:
    void showZ() {
        cout << "This is class Z (Derived from X and Y)" << endl;
    }
};

// -------- MULTILEVEL INHERITANCE --------
class M {
public:
    void showM() {
        cout << "This is class M" << endl;
    }
};

class N : public M {
public:
    void showN() {
        cout << "This is class N (Derived from M)" << endl;
    }
};

class O : public N {
public:
    void showO() {
        cout << "This is class O (Derived from N)" << endl;
    }
};

// -------- MAIN FUNCTION --------
int main() {

    cout << "---- Single Inheritance ----" << endl;
    B obj1;
    obj1.showA();
    obj1.showB();

    cout << "\n---- Multiple Inheritance ----" << endl;
    Z obj2;
    obj2.showX();
    obj2.showY();
    obj2.showZ();

    cout << "\n---- Multilevel Inheritance ----" << endl;
    O obj3;
    obj3.showM();
    obj3.showN();
    obj3.showO();

    return 0;
}

