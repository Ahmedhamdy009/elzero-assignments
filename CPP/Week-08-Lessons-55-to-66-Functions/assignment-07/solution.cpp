/*
التكليف 07

أنشئ Function باسم beforeresult تستقبل رقمين:
الأول هو الرقم الأساسي، والثاني هو عدد الأرقام الكاملة السابقة له.
اجمع الرقم الأساسي مع الأرقام التي تسبقه بعدد يحدده الوسيط الثاني.

الاختبارات والناتج:
beforeresult(10, 5) -> 10 + 9 + 8 + 7 + 6 + 5 = 45
beforeresult(15, 3) -> 15 + 14 + 13 + 12 = 54
*/

#include <iostream>
using namespace std;

int beforeresult(int number, int count)
{
    int sum = number;

    for (int i = 0; i < count; i++)
    {
        number--;
        sum += number;
    }

    return sum;
}

int main()
{
    cout << beforeresult(10, 5) << "\n"; // 10 + 9 + 8 + 7 + 6 + 5 = 45
    cout << beforeresult(15, 3) << "\n"; // 15 + 14 + 13 + 12 = 54

    return 0;
}