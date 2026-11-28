/*
التكليف 02

لديك الكود الخاص بحلقة For. قم بالتعديل عليه كما تريد، ما عدا سطر for.
المطلوب طباعة الأرقام من 2 إلى 8.

الكود المعطى:
for (;;) // <= Do Not Edit This Line
{
    cout << index << "\n"; // From 2 To 10
}

الناتج المطلوب:
2
3
4
5
6
7
8
*/

#include <iostream>
using namespace std;

int main()
{

    int i = 2;
    for (;;)
    {
        cout << i << "\n";
        i++;
        if (i > 8)
        {
            break;
        }
    }
    return 0;
}
