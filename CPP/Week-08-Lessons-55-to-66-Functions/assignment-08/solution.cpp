/*
التكليف 08

أنشئ Function تستقبل Array من الأرقام وعدد عناصرها.
اجمع الأرقام الزوجية وخزّن مجموعها في الناتج الأول.
اضرب الأرقام الفردية وخزّن حاصل ضربها في الناتج الثاني.
اجمع الناتجين وأعد القيمة النهائية.

المصفوفة:
{10, 20, 3, 30, 5, 7, 40}
مجموع الزوجية = 100، وحاصل ضرب الفردية = 105.
الناتج النهائي المطلوب: 205
*/

#include <iostream>
using namespace std;

int plusandmultiply(int numbers[], int size)
{
    int evenSum = 0;
    int oddProduct = 1;

    for (int i = 0; i < size; i++)
    {
        if (numbers[i] % 2 == 0)
            evenSum += numbers[i];
        else
            oddProduct *= numbers[i];
    }

    return evenSum + oddProduct;
}

int main()
{
    int numbers[] = {10, 20, 3, 30, 5, 7, 40};
    int numbersSize = sizeof(numbers) / sizeof(numbers[0]);

    cout << plusandmultiply(numbers, numbersSize) << "\n";
    // Even Numbers -> 10 + 20 + 30 + 40 = 100
    // Odd Numbers -> 3 * 5 * 7 = 105
    // Total = 100 + 105 = 205

    return 0;
}