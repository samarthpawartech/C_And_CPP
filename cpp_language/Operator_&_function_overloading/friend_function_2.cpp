#include<conio.h>
#include<iostream>
using namespace std;
class demo2;
class demo1
{
    int x;
    friend void fun1(demo1 d1,demo2 d2);

};
class demo2
{
    int y;
    friend void fun1(demo1 d1,demo2 d2);

};
void fun1(demo1 d1,demo2 d2)
{

    d1.x=80;
    d2.y=80;
    cout<<d1.x+d2.y;

}
int main()
{
demo1 d1;
demo2 d2;
fun1(d1, d2);
getch();
}
