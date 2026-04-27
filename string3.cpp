#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str1 = "hello";
    string str2 = "world";

    string result = str1 + str2;
    cout << result << endl;

    string str3 = str1 + ",c++";
    cout << str3 << endl;

    return 0;
}
