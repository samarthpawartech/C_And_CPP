#include<iostream>
#include<conio.h>
#include<vector>
using namespace std;
int main()
{
    vector<int>v1;
    vector<char>v2;
    vector<string>v3={"SAMARTH"};

    v1.push_back(11);
    v1.push_back(12);
    v1.push_back(13);
    v1.size();
    v1.capacity();
    int i;
    for(i=0;i<v1.size();i++)
    {
        cout<< v1[i]<<endl;
    }
    cout<<v1.size()<<endl;
    cout<<v1.capacity()<<endl;
    getch();

}

