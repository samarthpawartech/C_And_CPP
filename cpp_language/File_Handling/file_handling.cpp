#include<conio.h>
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("hello.txt");
    fout<<"Samarth Dhanaji Pawar";
    fout.close();
    getch();
}
