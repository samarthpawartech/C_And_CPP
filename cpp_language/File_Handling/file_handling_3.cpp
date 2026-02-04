#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout;
    cout<<fout.tellp();
    fout.open("hello");
    cout<<fout.tellp();
    getch();

}
