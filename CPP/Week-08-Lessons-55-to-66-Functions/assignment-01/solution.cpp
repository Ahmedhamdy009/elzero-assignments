/*
التكليف 01

اكتب Function اسمها calcSpecial تستقبل عددين صحيحين (Two Parameters):
- إذا كان الرقمان متساويين، اجمعهما.
- إذا كان الأول أكبر من الثاني، اطرح الثاني من الأول.
- إذا كان الأول أصغر من الثاني، اطرح الأول من الثاني.

الاختبارات والناتج:
calcSpecial(40, 40)  -> 80
calcSpecial(200, 50) -> 150
calcSpecial(100, 300) -> 200
*/

#include <iostream>
using namespace std;
void calcSpecial(int Num1, int Num2)
{

    if (Num1 == Num2)
    {
        cout << Num1 + Num2;
    }
    else if (Num1 > Num2)
    {
        cout << Num1 - Num2;
    }
    else
    {
        cout << Num2 - Num1;
    }
}

int main()
{
    calcSpecial(40, 40);
    cout << endl;
    calcSpecial(200, 50);
    cout << endl;
    calcSpecial(100, 300);

    return 0;
}
