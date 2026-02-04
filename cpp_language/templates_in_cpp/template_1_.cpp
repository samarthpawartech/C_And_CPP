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
    int p;
    int q;
    cout<<"Enter A Two Numbers:";
    cin>>p>>q;
   fun1(p,q);
   getch();
}
