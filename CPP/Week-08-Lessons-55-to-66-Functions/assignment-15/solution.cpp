/*
التكليف 15

أنشئ Function تستقبل Array رواتب يومية وعدد عناصرها،
وتعيد متوسط الراتب اليومي.

المصفوفة:
{10, 20, 15, 25, 30, 35}
الناتج المطلوب: 22.5
*/

#include <iostream>
#include <iterator>
using namespace std;

double Avg(int Money[], int MoneySize)
{
    int Sum = 0;

    for (int i = 0; i < MoneySize; i++)
    {
        Sum += Money[i];
    }

    return static_cast<double>(Sum) / MoneySize;
}

int main()
{
    int Money[] = {10, 20, 15, 25, 30, 35};           // 4 * 6 = 24
    int MoneySize = sizeof(Money) / sizeof(Money[0]); // 24 / 4 = 6

    cout << Avg(Money, MoneySize) << "\n"; // 22.5
    return 0;
}