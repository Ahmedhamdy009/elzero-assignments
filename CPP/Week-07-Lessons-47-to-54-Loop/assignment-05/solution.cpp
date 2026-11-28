/*
التكليف 05

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
0
3
6
9
12
15
18
21
24
27
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    for (int i = 0; i < 28; i++)
    {
        if (i % 3 == 0)
        {
            cout << i << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    int j = 0;

    while (j < 28)
    {
        if (j % 3 == 0)
        {
            cout << j << endl;
        }
        j++;
    }
}

int main()
{
    cout << "For Loop :";
    PrintUsingForLoop();
    cout << endl;

    cout << "While Loop :";
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
