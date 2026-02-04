#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
int roll;
string name;
double per;
};
int main()
{
    student s1;
    student s2;

    cout<<"Enter A roll Number:";
    cin>>s1.roll;

    cout<<"Enter A Name Of Student:";
    cin>>s1.name;

    cout<<"Enter A Percentage Of Student:";
    cin>>s1.per;

    cout<<"All Student data is:"<<s1.roll<<endl<<s1.name<<endl<<s1.per;
}
