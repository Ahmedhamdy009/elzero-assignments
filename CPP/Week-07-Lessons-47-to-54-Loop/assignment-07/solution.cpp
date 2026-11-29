/*
التكليف 07

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
2
4
8
16
32
64
128
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 2;

    for (int i = 0; i < 7; i++)
    {
        cout << number << endl;

        number += number;
        // number *= 2;
    }
}

void PrintUsingWhileLoop()
{
    long long number = 2;
    int count = 0;

    while (count < 7)
    {
        cout << number << endl;

        number += number;
        // number *= number;

        count++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}