#include<iostream>
#include<conio.h>
using namespace std;
class demo
{
    int x;
    int y;
    friend void fun1(demo z1);
};
void fun1(demo z1)
{
    z1.x=50;
    z1.y=50;
    cout<<"Addition is:"<<z1.x+z1.y;
}
int main()
{
    demo d1;
    fun1(d1);
    getch();
}
