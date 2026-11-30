/*
التكليف 12

افحص عناصر المصفوفة باستخدام Loop. اطبع الرقم الحالي فقط إذا كان
مجموعه مع نفسه يساوي الرقم الذي يليه في المصفوفة؛ وإلا فلا تطبعه.

المصفوفة:
{10, 20, 14, 28, 40, 80, 15, 30}

الناتج المطلوب:
10
14
40
15
*/

#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 14, 28, 40, 80, 15, 30};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int i = 0; i < size - 1; i++)
    {
        if (numbers[i] + numbers[i] == numbers[i + 1])
        {
            cout << numbers[i] << endl;
        }
    }

    return 0;
}