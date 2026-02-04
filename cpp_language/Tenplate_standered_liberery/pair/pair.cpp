#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    pair<string,float>p1;
    pair<int, char>p2;

    p1=make_pair("amit",77.66);
    p2=make_pair(6,'k');

    cout<<p1.first<<" "<<p2.second;
    cout<<p2.first<<" "<<p1.second;

    getch();
}

