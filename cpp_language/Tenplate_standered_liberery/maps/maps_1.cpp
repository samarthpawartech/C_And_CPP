#include <iostream>
#include<conio.h>
#include <map>
#include <string>
using namespace std;

int main()
 {
    map<int, string> studentMap;

    studentMap[101] = "Samarth";
    studentMap[102] = "Riya";
    studentMap[103] = "Aman";

    cout << "Student Roll Number and Name:\n";

    for (const auto& pair : studentMap)
        {
        cout << "Roll No: " << pair.first << ", Name: " << pair.second << endl;
        }
    getch();
}

