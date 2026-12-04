/*
التكليف 05

أنشئ Function باسم thepower تستقبل رقمين:
الأول هو Base والثاني هو Power أو Exponent.
أعد ناتج رفع الأساس للقوة مباشرة، ونفّذ المطلوب بالطريقتين الموضحتين
في الدرس.

الاختبار:
thepower(2, 5) -> 32
*/

#include <iostream>
#include <cmath>
using namespace std;

int thepower(int Base, int Power)
{
    return pow(Base, Power);
}

int main()
{
    cout << thepower(2, 5) << endl;
    return 0;
}
