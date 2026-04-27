#include<iostream>
using namespace std;

void function()
{
    int a;
    int b;

    cout << "Enter value of a: ";
    cin >> a;

    cout << "Enter value of b: ";
    cin >> b;

    int result = a + b;

    cout << "Result = " << result << endl;
}

int main()
{
    function();
    return 0;
}
