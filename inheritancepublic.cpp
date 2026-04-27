#include<iostream>
using namespace std;

class Parent
{
private:
    int privateVar;

protected:
    int protectedVar;

public:
    int publicVar;

    Parent()
    {
        privateVar = 10;
        protectedVar = 20;
        publicVar = 30;1
    }

    void showParent()
    {
        cout << "Private Variable: " << privateVar << endl;
        cout << "Protected Variable: " << protectedVar << endl;
        cout << "Public Variable: " << publicVar << endl;
    }
};

class Child : public Parent
{
public:
    void showChild()
    {

        cout << "Accessing from Child class:" << endl;
        cout << "Protected Variable: " << protectedVar << endl;
        cout << "Public Variable: " << publicVar << endl;
    }
};

int main()
{
    Child obj;

    cout << "From Parent class function:" << endl;
    obj.showParent();

    cout << "\nFrom Child class function:" << endl;
    obj.showChild();

    return 0;
}
