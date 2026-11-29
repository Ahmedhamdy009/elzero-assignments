/*
التكليف 11

لدينا مصفوفة أسماء أصدقاء. استخدم Loop لطباعة كل اسم بالشكل الموضح.
يمكن أن تتغير عناصر المصفوفة، لذلك اطبعها برمجيًا.

المصفوفة:
{"Ahmed", "Osama", "Ameer"}

شكل الناتج لكل اسم:
= Ahmed =
================
== A, h, m, e, d ==
================
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[] = {"Ahmed", "Osama", "Ameer"};
    int size = sizeof(names) / sizeof(names[0]);

    for (int i = 0; i < size; i++)
    {
        cout << "= " << names[i] << " =" << endl;
        cout << "================" << endl;
        cout << "== ";

        for (int j = 0; j < names[i].length(); j++)// 0 < 5 - 1     0 < 4 ....
        {
            cout << names[i][j];

            if (j < names[i].length() - 1) // 0 < 5 - 1     0 < 4 ....
            {
                cout << ", ";
            }
        }

        cout << " ==" << endl;
        cout << "================" << endl;
    }

    return 0;
}