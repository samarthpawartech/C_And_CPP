#include<iostream>
#include<conio.h>
using namespace std;
add()
{
int a,b,c;
cout<<"Enter A Two Numbers:";
cin>>a>>b;
c=a+b;
cout<<"addition is:"<<c;
}
subtract()
{
    int a,b,c;
cout<<"Enter A Two Numbers:";
cin>>a>>b;
c=a-b;
cout<<"subtraction is:"<<c<<endl;
}
multiplication()
{
    int a,b,c;
cout<<"Enter A Two Numbers:";
cin>>a>>b;
c=a*b;
cout<<"multiplication is:"<<c<<endl;
}
division()
{
    int a,b,c;
cout<<"Enter A Two Numbers:";
cin>>a>>b;
c=a/b;
cout<<"division is:"<<c<<endl;
}
int main()
{
    add();
    subtract();
    multiplication();
    division();
    getch();
}
