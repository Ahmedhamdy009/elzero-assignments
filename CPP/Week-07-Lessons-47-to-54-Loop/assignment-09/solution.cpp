/*
التكليف 09

لدينا مصفوفة أسماء أصدقاء. استخدم حلقة For مرة وحلقة While مرة أخرى
لطباعة العنصر الثاني والعنصر الثالث فقط.

المصفوفة:
{"Ahmed", "Mohamed", "Sayed", "Gamal"}

الناتج المطلوب:
"Mohamed"
"Sayed"
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    string name[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal" };

    for (int i = 1; i < 6; i++)
    {
        cout << number << endl;

        number += number + 2;
    }
}

void PrintUsingWhileLoop()
{
    long long number = 2;
    int count = 0;

    while (count < 6)
    {
        cout << number << endl;

        number += number + 2;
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
