#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
    int roll;
    char name;
    float per;
};
int main()
{
    student x1;
    student x2;
    x1.roll=043;
    x1.name='s';
    x1.per=78.99;
    cout<<"Entered Student data is an:";
    cout<<x1.roll<<endl;
    cout<<x1.name<<endl;
    cout<<x1.per<<endl;
    getch();
}
