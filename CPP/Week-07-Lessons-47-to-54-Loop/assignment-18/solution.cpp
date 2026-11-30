/*
التكليف 18

لديك حلقة For. لا تعدّل سطر for. عدّل أو أضف الكود داخل جسم الحلقة
ليظهر الناتج المطلوب.

سطر الحلقة:
for (int i = 0; i <= 1000; i += 100) // Do Not Edit This Line
{
     Edit What You Need And Add Your Code
    cout << i << "\n";
}

الناتج المطلوب:
100
200
300
400
500
600
700
800
900
*/

#include <iostream>
using namespace std;

int main()
{
    for (int i = 0; i <= 1000; i += 100) // Do Not Edit This Line
    {
        if (i > 0 && i < 1000)
        {
            cout << i << "\n";
        }
    }

    return 0;
}