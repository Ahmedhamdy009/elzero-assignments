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
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};

    for (int i = 1; i <= 2; i++)
    {
        cout << names[i] << endl;
    }
}

void PrintUsingWhileLoop()
{
    string names[4] = {"Ahmed", "Mohamed", "Sayed", "Gamal"};
    int count = 0;

    while (count <=2)
    {
        cout << number << endl;
        i++;
    }
}

int main()
{
    PrintUsingForLoop();
    cout << endl;
    PrintUsingWhileLoop();

    return 0;
}
