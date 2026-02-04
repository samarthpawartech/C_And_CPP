#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
int main()
{
    char s[50];
    ifstream fin;
    fin.open("hello.txt");
    fin>>s;
    cout<<s;
    getch();
}
