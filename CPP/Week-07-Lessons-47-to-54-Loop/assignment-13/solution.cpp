/*
التكليف 13

اطبع القيم التالية باستخدام Loop، ثم اطبعها مرة أخرى من دون الأرقام الزوجية.
كل قيمة في سطر منفصل.

الناتج الأول:
30
27
24
21
18
15
12
9
6
3

الناتج الثاني من دون الأرقام الزوجية:
27
21
15
9
3
*/

#include <iostream>
using namespace std;

void printAll()
{
    for (int number = 30; number >= 3; number -= 3)
    {
        cout << number << endl;
    }
}

void printOdd()
{
    for (int number = 30; number >= 3; number -= 3)
    {
        if (number % 2 != 0)
        {
            cout << number << endl;
        }
    }
}

int main()
{
    printAll();
    cout << endl;
    printOdd();

    return 0;
}