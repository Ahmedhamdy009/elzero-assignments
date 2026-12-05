/*
التكليف 09

أنشئ Function تستقبل ثلاثة Parameters:
Array الأرقام، وعدد عناصرها، والرقم الذي يجب استثناؤه.
اجمع كل عناصر المصفوفة ما عدا العناصر التي تساوي الرقم المستثنى.

المصفوفة:
{13, 20, 3, 30, 5, 7, 40, 13}
الرقم المستثنى: 13
الناتج المطلوب: 105
*/

#include <iostream>
#include <iterator>
#include <iterator>
using namespace std;

int Sumall(int Numbers[], int NumsSize, int Noneed)
{
    int Sum = 0;

    for (int i = 0; i < NumsSize; i++)
    {
        if (Numbers[i] != Noneed)
        {
            Sum += Numbers[i];
        }
    }
    return Sum;
}

int main()
{
    int Numbers[] = {13, 20, 3, 30, 5, 7, 40, 13};       // 20 + 3 + 30 + 5 + 7 + 40 =105
    int NumsSize = sizeof(Numbers) / sizeof(Numbers[0]); // 8 * 4 =32         32/4 = 8  size= 8
    int Noneed = 13;
    cout << Sumall(Numbers, NumsSize, Noneed) << endl; // 105
    return 0;
}
