#include<iostream>
#include<conio.h>
using namespace std;
int add()
{
    int x;
    int y;
    int z;
    cout<<"Enter a two numbers:";
    cin>>x>>y;
    z=x+y;
    return z;

}
int main()
{
    int x;
    x=add();
    cout<<"addition is :"<<x;
    getch();
}
