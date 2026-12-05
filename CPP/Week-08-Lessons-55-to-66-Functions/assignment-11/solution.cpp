/*
التكليف 11

أنشئ Function باسم firstnegative تستقبل Array Of Numbers وعدد عناصرها.
أعد أكبر رقم سالب، أي الرقم السالب الأقرب إلى الصفر.
لا تغيّر عنصرًا في المصفوفة.

المصفوفة:
{-10, -20, 15, 100, 10, 5, -50, 0, -5, -10}
الناتج المطلوب: -5
*/

#include <iostream>
#include <iterator>
using namespace std;

int FirstNegative(int Numbers[], int NumsSize)
{
    int LargestNegative = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] < 0 && (LargestNegative == 0 || Numbers[i] > LargestNegative))
        {
            LargestNegative = Numbers[i];
        }
    }

    return LargestNegative;
}

int main()
{
    int Numbers[] = {-10, -20, 15, 100, 10, 5, -50, 0, -5, -10};
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]);

    cout << FirstNegative(Numbers, NumsSize) << "\n"; // -5
    return 0;
}