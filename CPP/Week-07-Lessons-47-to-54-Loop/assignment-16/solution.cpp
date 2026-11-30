/*
التكليف 16

لديك المتغيران index و jump. اكتب الكود داخل الحلقة فقط، ولا تستخدم
أرقامًا ثابتة. استخدم قيم المتغيرات لطباعة الأرقام كما في المثال.

القيم:
int index = 10;
int jump = 2;

الناتج المطلوب:
10
8
6
4
*/

#include <iostream>
using namespace std;

int main()
{
    int index = 10;
    int jump = 2;

    while (index >= jump * 2)
    {
        cout << index << endl;
        index -= jump;
    }

    return 0;
}