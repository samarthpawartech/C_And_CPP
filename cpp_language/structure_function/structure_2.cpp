#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
    char name[50];
    int roll;
    double per;
};
int main()
{
    student x;
    student y;

    cout<<"Enter A student Name:";
    cin>>x.name;
    cout<<"Enter A roll Number:";
    cin>>x.roll;
    cout<<"Enter A percentage:";
    cin>>x.per;
    cout<<"\n"<<"Entered Student Data Is:";
    cout<<"\n"<<x.name<<endl;
    cout<<x.roll<<endl;
    cout<<x.per<<endl;
    return 0;

}
