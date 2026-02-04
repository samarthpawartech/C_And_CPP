#include<iostream>
#include<conio.h>
using namespace std;
fun(int &p)
{
    p++;
    cout<<p;
}
int main()
{
    int x=6;
 fun(x);
    cout<<x;
    getch();
}
