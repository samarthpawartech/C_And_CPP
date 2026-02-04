#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int *x=new int;
    *x=7550;
    cout<<*x<<endl;
    delete x;
    cout<<"above is dynamic memory allocation";
}
