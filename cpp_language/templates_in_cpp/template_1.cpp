#include<iostream>
#include<conio.h>
using namespace std;
template<class G, class H>
void fun1( G x, H y)
{

   H z;
    z=x+y;
    cout<<z;
}
int main()
{
   fun1(6,6.6);
   getch();
}
