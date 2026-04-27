#include<iostream>
using namespace std;
class student
{
    int id;
    string name;
    float marks;
public:
    void input()
    {
        cout<<"enter student name:";
        cin>>name;
        cout<<"enter student id:";
        cin>>id;
        cout<<"enter student marks:";
        cin>>marks;

    }
void display()
{
    cout<<"\nstudent details\n";
    cout<<"name:"<<name<<endl;
    cout<<"id:"<<id<<endl;
    cout<<"marks:"<<marks<<endl;

}
};
int main()
{
    student s1;
    s1.input();
    s1.display();
    return 0;
}
