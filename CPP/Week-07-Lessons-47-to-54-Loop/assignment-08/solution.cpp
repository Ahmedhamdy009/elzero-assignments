/*
التكليف 08

استخدم حلقة For مرة وحلقة While مرة أخرى لطباعة القيم التالية،
كل قيمة في سطر منفصل:
2
6
14
30
62
126
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    long long number = 2;

    for (int i = 0; i < 6; i++)
    {
        cout << number << endl;

        number += number + 2; // number = number * 2 + 2    // 2 + (2 + 2) = 6

        // number = number + (number + 2);
        // number = number * 2 + 2;
    }
}

void PrintUsingWhileLoop()
{
    long long number = 2;
    int count = 0;

    while (count < 6)
    {
        cout << number << endl;

        number += number + 2; // number = number * 2 + 2    // 2 + (2 + 2) = 6

        // number = number + (number + 2);
        // number = number * 2 + 2;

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