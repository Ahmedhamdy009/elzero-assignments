/*
التكليف 10

أنشئ Function باسم minpositive تستقبل Array Of Numbers وعدد عناصرها.
أعد أصغر رقم موجب موجود في المصفوفة.

المصفوفة:
{-10, -20, 15, 100, 10, 5, -50, 0}
الناتج المطلوب: 5
*/

#include <iostream>
using namespace std;

int MinPositive(int Numbers[], int NumsSize)
{
    int Min = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] > 0 && (Min == 0 || Numbers[i] < Min))
        {
            Min = Numbers[i];
        }
    }

    return Min;
}

int main()
{
    int Numbers[] = {-10, -20, 15, 100, 10, 5, -50, 0};
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]);

    cout << MinPositive(Numbers, NumsSize) << endl; // 5
    return 0;
}