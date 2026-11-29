/*
التكليف 10

لدينا مصفوفة أسماء أصدقاء. استخدم حلقة For مرة وحلقة While مرة أخرى
لطباعة الأسماء التي تبدأ بحرف A كبير فقط.

المصفوفة:
{"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"}

الناتج المطلوب:
"Ahmed"
"Ashraf"
"Amany"
*/

#include <iostream>
using namespace std;

void PrintUsingForLoop()
{
    string names[] = {"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"};
    int size = sizeof(names) / sizeof(names[0]); // 5 /1 = 5   size = 5

    for (int i = 0; i < size; i++)
    {
        if (names[i][0] == 'A')
        {
            cout << names[i] << endl;
        }
    }
}

void PrintUsingWhileLoop()
{
    string names[] = {"Ahmed", "Mohamed", "ameer", "Ashraf", "Amany"};
    int size = sizeof(names) / sizeof(names[0]); // 5 /1 = 5   size = 5
    int i = 0;

    while (i < size)
    {
        if (names[i][0] == 'A')
        {
            cout << names[i] << endl;
        }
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