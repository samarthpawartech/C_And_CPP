#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
int main()
{
    char a;
    ifstream fin;
    fin.open("hello.txt");
    while(!fin.eof())
    {
        a=fin.get();
        cout<<a;
    }
    getch();
}
