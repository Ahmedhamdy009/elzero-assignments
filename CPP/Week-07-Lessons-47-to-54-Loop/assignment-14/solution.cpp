/*
التكليف 14

لديك المتغير num وقيمته 2. لا تعدّل الشرط الموجود داخل while.
اكتب الكود داخل الحلقة لطباعة الأرقام بنفس النمط المطلوب.

الكود المعطى:
int num = 2;
while (num < 520) {
     Your Code Here
}

الناتج المطلوب:
1
4
10
22
46
94
190
382
*/

#include <iostream>
using namespace std;

int main()
{
    int num = 2;

    while (num < 520)
    {
        cout << num / 2 << endl;
        num = num * 2 + 2;
    }

    return 0;
}