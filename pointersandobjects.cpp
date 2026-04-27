#include <iostream>
using namespace std;

class ABC
{
public:
    int a = 50;
};

int main()
{
    ABC ob1;
    ABC *ptr;

    ptr = &ob1;   // correct way to assign address of object

    cout << ob1.a << endl;   // access using object
    cout << ptr->a << endl;  // access using pointer

    return 0;
}
