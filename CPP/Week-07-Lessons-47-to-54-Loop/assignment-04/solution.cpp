/*
التكليف 04

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
0
2
4
6
8
14
16
18
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    for (int i = 0; i < 20; i++)
    {
        if (i % 2 == 0 && i != 10 && i != 12)
        {
            cout << i << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    int j = 0;

    while (j < 20)
    {
        if (j % 2 == 0 && j != 10 && j != 12)
        {
            cout << j << endl;
        }
        j++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}