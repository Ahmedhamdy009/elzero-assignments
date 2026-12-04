/*
التكليف 04

أنشئ Function اسمها calculation تستقبل ثلاثة أرقام وتعيد مجموعها.
لا تعدّل كود التشغيل الموجود في main؛ اجعل الاستدعاءات الثلاثة تعمل
بالقيم الافتراضية المناسبة عند حذف وسيط أو أكثر.

الاختبارات والناتج:
calculation(50, 100, 150) -> 300
calculation(100, 50)      -> 300
calculation(100)          -> 300
*/

#include <iostream>
using namespace std;
int Calculation(int Num1, int Num2 = 50, int Num3 = 150)
{
    return Num1 + Num2 + Num3;
}

int main()
{
    cout << Calculation(50, 100, 150) << endl;
    cout << Calculation(100, 50) << endl;
    cout << Calculation(100) << endl;
    return 0;
}
