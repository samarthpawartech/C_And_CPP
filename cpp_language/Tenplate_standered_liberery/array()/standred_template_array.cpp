#include<iostream>
#include<array>
using namespace std;

int main()
{
    array<int,5> a1;
    a1 = {11, 22, 33, 44, 55};
    cout << a1.at(5);
}
