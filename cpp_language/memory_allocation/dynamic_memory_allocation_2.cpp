#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int *y=new int[42];
    *(y+0)=41;
    *(y+1)=42;
    *(y+2)=43;
    *(y+3)=44;
    cout<<*(y+0)<<"  "<<*(y+1)<<"  "<<*(y+3);
    getch();
}
