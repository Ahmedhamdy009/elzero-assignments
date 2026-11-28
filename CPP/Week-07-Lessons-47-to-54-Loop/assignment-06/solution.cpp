/*
التكليف 06

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
10
100
10000
100000000
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 10;

    for (int i = 0; i < 4; i++)
    {
        cout << number << endl;

        if (i < 3)
        {
            number *= number;
        }
    }
}

void PrintUsingWhileLoop()
{
    long long number = 10;
    int count = 0;

    while (count < 4)
    {
        cout << number << endl;

        if (count < 3)
        {
            number *= number;
        }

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