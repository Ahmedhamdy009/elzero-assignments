/*
التكليف 20

لديك مصفوفة أسماء. استخدم Loop لطباعة الأسماء التي تتكون من 5 حروف فقط.

المصفوفة:
{"Osama", "Ahmed", "Mahmoud", "Hagar", "Eman", "Salwa"}

الناتج المطلوب:
"Osama"
"Ahmed"
"Hagar"
"Salwa"
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[] = {"Osama", "Ahmed", "Mahmoud", "Hagar", "Eman", "Salwa"};
    int size = sizeof(names) / sizeof(names[0]);

    for (int i = 0; i < size; i++)
    {
        if (names[i].length() == 5)
        {
            cout << names[i] << endl;
        }
    }

    return 0;
}