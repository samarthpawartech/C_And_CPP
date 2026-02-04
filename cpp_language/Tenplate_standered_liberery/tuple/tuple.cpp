#include<iostream>
#include<conio.h>
#include<tuple>
using namespace std;
int main()
{
    tuple<int,string,char,double>t1;
    t1= make_tuple(44,"SAMARTH",'S',6.34);

    cout<< std::get <0>(t1)<<endl;
    cout<< std::get <1>(t1)<<endl;
    cout<< std::get <2>(t1)<<endl;
    cout<< std::get <3>(t1)<<endl;

    getch();
}
